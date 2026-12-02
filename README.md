# Automatic Light Control System using Arduino and LDR Sensor

## 1. Project Description

This project is an Automatic Light Control System using Arduino UNO and an LDR (Light Dependent Resistor) sensor.

The system automatically controls an LED based on the surrounding light intensity.

## 2. Objective

The main objective is to detect light intensity using an LDR sensor and control an LED automatically.

## 3. Components Required

- Arduino UNO
- LDR Sensor
- LED
- 10K Ohm Resistor
- 220 Ohm Resistor
- Jumper Wires

## 4. Working Principle

The LDR sensor detects the surrounding light intensity.

- When the environment is dark, the LED turns ON.
- When the environment is bright, the LED turns OFF.

The Arduino reads the sensor value every 500 milliseconds.

## 5. Pin Connections

| Component | Arduino Pin |
|---|---|
| LDR Sensor | A0 |
| LED | D9 |
| LDR voltage divider | 5V and GND |
| LED ground | GND |

## 6. Software Used

- Tinkercad Circuits
- Arduino C++

## 7. How to Run the Project

1. Open the project in Tinkercad Circuits.
2. Open the Arduino Code Editor.
3. Paste the code from automatic_light.ino.
4. Start the simulation.
5. Change the LDR light intensity.
6. Observe the LED turning ON and OFF.

## 8. Sensor Reading Interval

The sensor is read every 500 milliseconds using the delay() function.

## 9. Expected Output

| Environment | LED Status |
|---|---|
| Dark | ON |
| Bright | OFF |

## 10. Project Files

- automatic_light.ino – Arduino source code.
- wiring_diagram.png – Circuit wiring diagram.

## 11. Conclusion

This project demonstrates how a sensor can control an output device using an Arduino UNO.

It is a simple example of an automatic lighting control system using an LDR sensor.