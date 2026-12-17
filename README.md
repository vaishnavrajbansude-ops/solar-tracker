# Single Axis Solar Tracking System

Turns a solar panel towards the brighter light using Arduino UNO, two LDRs and a servo motor.

> Status: code is tested on hardware.

## Components
- Arduino UNO
- Servo motor
- 2 × LDR
- 2 × 10 kΩ resistor
- Solar panel

## Connections
| Part | Arduino pin |
|---|---|
| Left LDR | A0 |
| Right LDR | A1 |
| Servo signal | 9 |

Each LDR connects from 5V to its analog pin, with a 10 kΩ resistor from that pin to GND.

## How it works
The Arduino compares the two LDR readings. If one side receives noticeably more light, the servo turns towards it in small steps.

## How to run
1. Wire the circuit as above.
2. Open `solar_tracker.ino` in Arduino IDE.
3. Select Arduino UNO and the correct port, then upload.
