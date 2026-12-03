#include <LiquidCrystal.h>                      // Libreria para lapantalla LCD

LiquidCrystal lcd(8, 9, 10, 11, 12, 13);				// Configuracion de pines a la pantalla LCD 

int ledR = 6, ledY = 5, ledG = 4;						    // Variable para asignar valores de pin al led, boton sonido

volatile int flow_frequency;                    // Variable frequencia para el flujo del agua
float l_min;                                    // Variable para calcular litros por minutos
unsigned char flowsensor = 2;                   // Pin para el sensor del agua

unsigned long currentTime;                      // Variable para el tiempo actual del sistema
unsigned long cloopTime;                        // Variable para el calcular el tiempo con el que se calculan los litros por minuto

void setup() {                                  // Funcion para iniciar y configurar variables 
  
  pinMode(flowsensor, INPUT);                   // Configurando tipo de pin para el sensor, de entrada
  digitalWrite(flowsensor, HIGH);               

  Serial.begin(9600);

  attachInterrupt(digitalPinToInterrupt(flowsensor), flow, RISING);

  currentTime = millis();
  cloopTime = currentTime;

  lcd.begin(16, 2);							                // Iniciamos tamaño de pantalla
  pinMode(ledR, OUTPUT);				    	          // Configurando tipo de pin para led rojo, de salida
  pinMode(ledY, OUTPUT);				    	          // Configurando tipo de pin para led amarillo, de salida
  pinMode(ledG, OUTPUT);				    	          // Configurando tipo de pin para led verde, de salida
  
  lcd.setCursor(0,0);                           // Posicionar cursor en la patalla 
  lcd.print("Testing lgt");                     // Linea enviada a la pantalla
  
  for (int i=3; i>0; i--) {                     // Loop para conteo de segundos
    digitalWrite(ledR, HIGH);                   // Encendemos Led roja
    digitalWrite(ledY, HIGH);                   // Encendemos led Amarilla
    digitalWrite(ledG, HIGH);                   // Encendemos led Verde
    lcd.setCursor(0,1);                         // Posicionamos de nuevo cursor de la patalla
    lcd.print("       ");                       // Espacios para centrar lo que vamos a imprimir 
    lcd.print(i);                               // Enviamos segundos a la pantalla
    delay(1000);                                // Milisegundos de espera
    digitalWrite(ledR, LOW);                    // Apagamos Led roja
    digitalWrite(ledY, LOW);                    // Apagamos led Amarilla
    digitalWrite(ledG, LOW);                    // Apagamos led Verde
    delay(1000);                                // Milisegundos de espera
  }
  lcd.clear();                                  // Limpiamos pantalla
}

void loop() {                                   // Loop infinito del programa

  currentTime = millis();                       // tiempo donde empieza el calculo

  if(currentTime >= (cloopTime + 1000)) {       // Loop para calcular los litros por minuto

    cloopTime = currentTime;                    // Tiempo para calcular los litros por minuto

    l_min = (flow_frequency * 60 / 225);        // Litros por minuto 

    Serial.print("Litros/min: ");               // Mostramos texto por pantalla 
    Serial.println(l_min, 1);                   // Mostramos variable por pantalla

    lcd.clear();                                // Borramos texto de pantalla
    lcd.setCursor(0,0);                         // Posicionar cursor en la patalla 
    lcd.print("Flujo:");                        // Mostramos texto por pantalla 
    lcd.print(l_min,1);                         // Mostramos variable por pantalla
    lcd.print(" L/m");                          // Mostramos texto por pantalla 

    lcd.setCursor(0,1);                         // Posicionar cursor en la patalla 

    if (l_min < 2) {                            // Si menos de 2 litros entramos en la condicion

        digitalWrite(ledG, HIGH);               // Encendemos Led verde
        digitalWrite(ledY, LOW);                // Apagamos Led amarilla
        digitalWrite(ledR, LOW);                // Apagamos Led roja
        lcd.print("Estado: Bajo ");             // Mostramos texto por pantalla 

    }
    else if (l_min >= 2 && l_min < 4) {         // Si mas de 2 litros y menos de 4 litros entramos en la condicion

        digitalWrite(ledG, LOW);                // Apagamos Led verde
        digitalWrite(ledY, HIGH);               // Encendemos Led amarilla
        digitalWrite(ledR, LOW);                // Apagamos Led roja
        lcd.print("Estado: Medio");             // Mostramos texto por pantalla 

    }
    else {                                      // Si mas 4 litros entramos en la condicion

        digitalWrite(ledG, LOW);                // Apagamos Led verde
        digitalWrite(ledY, LOW);                // Apagamos Led amarilla
        digitalWrite(ledR, HIGH);               // Encendemos Led roja
        lcd.print("Estado: Alto ");             // Mostramos texto por pantalla 

    }

    flow_frequency = 0;                         // Reseteamos variable para volver hacer el calculo
  }

  
}


void flow () {                                  // Funcion para el sensor del flujo del agua
   flow_frequency++;                            // incrementamos flujo para el agua y hacer bien el calculo
}
