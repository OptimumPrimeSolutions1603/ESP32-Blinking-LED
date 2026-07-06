# ESP32 Blink Project

## Overview

This is my first embedded systems project using an ESP32 development board.

The project demonstrates controlling an external LED connected to GPIO 4 and explores basic GPIO programming using the Arduino IDE.

---

## Components Used

- ESP32 Development Board
- Breadboard
- LED
- 220Ω Resistor
- Jumper Wires
- USB Cable

---

## Circuit Connections

- External LED → GPIO 4
- LED Cathode → GND
- 220Ω Resistor in series with the LED

---

## Concepts Learned

- GPIO (General Purpose Input/Output)
- Digital Output
- `setup()` and `loop()`
- `pinMode()`
- `digitalWrite()`
- `delay()`

---

## Challenges Faced

- Installing the CP2102 USB driver
- Detecting the correct COM port
- Understanding breadboard connections
- Learning LED polarity

---

## Improvements made to basic blinking project

- Simultaneous blinking between internal and external LEDs
- Alternate blinking between internal and external LEDs

---

## Next Project

- Build a three-LED traffic light controller
- Learn to control multiple GPIO pins
- Display a countdown using the Serial Monitor