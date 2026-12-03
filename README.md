# 💧 Water Flow Monitor

### Interactive Water Consumption Monitoring System

![Water Flow Monitor Prototype](img/prototype.jpeg)

## English

### 1. Project Overview

Water Flow Monitor is an interactive prototype developed with Arduino to raise awareness about domestic water consumption.

The system measures the flow rate of water in real time using a water flow sensor. The Arduino processes the sensor readings and displays the approximate flow rate on an LCD screen, while three LEDs provide immediate visual feedback about the consumption level.

The main goal is to help users better understand their water usage and encourage more responsible consumption habits.

### 2. Project Objectives

- Monitor water flow in real time.
- Display the approximate flow rate in litres per minute (L/min).
- Provide visual feedback through a three-colour LED indicator.
- Promote awareness of responsible domestic water consumption.
- Develop an interactive physical prototype using Arduino.

### 3. Hardware Components

The prototype uses the following components:

| Component | Description |
|---|---|
| Arduino Uno R3 | Main microcontroller |
| Water Flow Sensor | Measures the water flow |
| LCD 16x2 | Displays flow rate and consumption level |
| Red LED | Indicates high flow |
| Yellow LED | Indicates medium flow |
| Green LED | Indicates low flow |
| Breadboard | Circuit assembly |
| Resistors and jumper wires | Electrical connections |

### 4. How It Works

1. Water passes through the flow sensor.
2. The sensor generates electrical pulses according to the water flow.
3. The Arduino detects and processes these pulses.
4. The calculated flow rate is displayed on the LCD screen.
5. The LEDs indicate the current consumption level.

### 5. LED Indicators

The system uses three different levels to communicate water flow:

| LED | Flow Rate | Status |
|---|---|---|
| 🟢 Green | Below 2 L/min | Low |
| 🟡 Yellow | From 2 to below 4 L/min | Medium |
| 🔴 Red | 4 L/min or higher | High |

These thresholds are configurable in the Arduino source code.

**Note:** Flow readings are approximate and were calibrated experimentally using collected water measurements.

### 6. Technologies

- Arduino Uno R3
- Arduino IDE
- C/C++ (Arduino programming)
- Water flow sensor
- LCD 16x2 display
- Electronic components and prototyping

### 7. Source Code

The Arduino source code is available in the `src` directory.

[View Arduino source code](src/Water-Flow-Monitor_DS.ino)

### 8. Project Demonstration

Watch the prototype in operation:

[▶ Watch the demonstration video on YouTube](https://youtu.be/1rWrF5QEtWE)

### 9. Project Documentation

The project documentation is available in PDF format:

[📄 View project documentation](doc/Water-Flow-Monitor_DS.pdf)

### 10. Future Improvements

Possible improvements for future versions include:

- Developing a 3D-printed enclosure for the electronic components.
- Adding wireless connectivity to transmit water consumption data.
- Creating a web or mobile interface for monitoring readings.
- Recording historical consumption data.
- Adding further analysis and feedback to encourage water savings.

---

## Español

### 1. Descripción del Proyecto

Water Flow Monitor es un prototipo interactivo desarrollado con Arduino para concienciar sobre el consumo doméstico de agua.

El sistema mide el caudal de agua en tiempo real mediante un sensor de flujo. Arduino procesa las lecturas del sensor y muestra el caudal aproximado en una pantalla LCD, mientras que tres LEDs proporcionan información visual inmediata sobre el nivel de consumo.

El objetivo principal es ayudar a los usuarios a comprender mejor su consumo de agua y fomentar hábitos más responsables.

### 2. Objetivos del Proyecto

- Monitorizar el caudal de agua en tiempo real.
- Mostrar el caudal aproximado en litros por minuto (L/min).
- Proporcionar información visual mediante tres LEDs de colores.
- Concienciar sobre el consumo responsable de agua en el hogar.
- Desarrollar un prototipo físico interactivo utilizando Arduino.

### 3. Componentes Hardware

El prototipo utiliza los siguientes componentes:

| Componente | Descripción |
|---|---|
| Arduino Uno R3 | Microcontrolador principal |
| Sensor de flujo de agua | Mide el caudal de agua |
| Pantalla LCD 16x2 | Muestra el caudal y el nivel de consumo |
| LED rojo | Indica un caudal alto |
| LED amarillo | Indica un caudal medio |
| LED verde | Indica un caudal bajo |
| Protoboard | Montaje del circuito |
| Resistencias y cables jumper | Conexiones eléctricas |

### 4. Funcionamiento

1. El agua pasa a través del sensor de flujo.
2. El sensor genera pulsos eléctricos en función del caudal.
3. Arduino detecta y procesa estos pulsos.
4. El caudal calculado se muestra en la pantalla LCD.
5. Los LEDs indican el nivel de consumo actual.

### 5. Indicadores LED

El sistema utiliza tres niveles para representar el caudal de agua:

| LED | Caudal | Estado |
|---|---|---|
| 🟢 Verde | Inferior a 2 L/min | Bajo |
| 🟡 Amarillo | Desde 2 hasta menos de 4 L/min | Medio |
| 🔴 Rojo | 4 L/min o superior | Alto |

Estos umbrales se pueden modificar desde el código fuente de Arduino.

**Nota:** Las lecturas del caudal son aproximadas y se calibraron experimentalmente mediante mediciones del agua recogida.

### 6. Tecnologías Utilizadas

- Arduino Uno R3
- Arduino IDE
- C/C++ (programación Arduino)
- Sensor de flujo de agua
- Pantalla LCD 16x2
- Componentes electrónicos y prototipado

### 7. Código Fuente

El código fuente de Arduino está disponible en la carpeta `src`.

[Consultar código fuente Arduino](src/Water-Flow-Monitor_DS.ino)

### 8. Demostración del Proyecto

Puedes ver el prototipo en funcionamiento en el siguiente vídeo:

[▶ Ver vídeo de demostración en YouTube](https://youtu.be/1rWrF5QEtWE)

### 9. Documentación del Proyecto

La memoria del proyecto está disponible en formato PDF:

[📄 Consultar documentación del proyecto](doc/Water-Flow-Monitor_DS.pdf)

### 10. Mejoras Futuras

Algunas posibles mejoras para futuras versiones son:

- Desarrollar una carcasa impresa en 3D para los componentes electrónicos.
- Incorporar conectividad inalámbrica para transmitir los datos de consumo.
- Crear una interfaz web o móvil para consultar las mediciones.
- Almacenar un histórico de consumo de agua.
- Incorporar análisis adicionales y recomendaciones para fomentar el ahorro de agua.

---

**Developed by Danny Schuster**  
**Proyecto 3 – Grado en Técnicas de Interacción Digital y Multimedia | UOC**
