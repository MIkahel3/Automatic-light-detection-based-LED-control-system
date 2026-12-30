# Automatic Light Detection Based, LED Control System

[Tinkercad simulation](https://www.tinkercad.com/things/fi7ivbuXZ2q-light-detection-system/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard%2Fdesigns%2Fall)

![LED ON](images/Captură%20de%20ecran%202026-12-30%20111506.png)

![LED OFF](images/Captură%20de%20ecran%202026-12-30%20111523.png)

> This simulation was designed and tested exclusively usign Tinkercad Circuits.

## Project Description
 This project uses an **Arduino Uno**, to which a **photoresistor** is connected, that will increase it's resistance as the light around it decreases, thus turning on a **LED** after going bellow a given light level.
 The ADC and light percentage values will be displayed on an **I2C LCD display**.

## How It Works
 1. Reads the value from the photoresistor
 2. Checks if it's bellow the given threshold or not
 3. Lights up or lights off the LED

## Components
 - Arduino Uno
 - Photoresistor
 - 10 kOhm Resistor
 - Red LED
 - 200 Ohm Resistor
 - I2C LCD Display (PCF8574-based type and 39 (0x27) address)

## Connections
| Component | Pin | Arduino Pin | Resistor Pin |
|:---------:|:---:|:-----------:|:------------:|
|Photoresistor| T1| 5V          | --           |
|Photoresistor| T2| A0          | --           |
| Arduino   | A0  | --          | T1$          |
| Resistor$ | T2  | GND         | --           |
| LCD       | GND | GND         | --           |
| LCD       | VCC | 5V          | --           |
| LCD       | SDA | A4          | --           |
| LCD       | SCL | A5          | --           |
| LED       | A+  | --          | T2^          |
| Resistor^ | T1  | D9          | --           |
| LED       | C-  | GND         | --           |

$ Use the 10 kOHm resistor.

^ Use the 200 Ohm resistor.
