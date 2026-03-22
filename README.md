# 🚗 Bluetooth Controlled RC Car (Proteus Simulation & Arduino)

This project demonstrates the design, simulation, and software implementation of a Bluetooth-controlled Remote Control (RC) car using an Arduino Uno and an L298N Motor Driver. The project features a complete Proteus simulation environment, allowing for rigorous testing of the logic and motor control before physical assembly.

## ✨ Key Features

- **Pivot Turning Logic:** Implemented natural cornering (Pivot Turn) where the inner wheel stops and the outer wheel drives forward, providing smooth and realistic maneuverability.
- **Full Simulation:** Includes a fully routed Proteus schematic (`.pdsprj`) utilizing a Virtual Terminal to simulate HC-05 Bluetooth serial commands.
- **H-Bridge Motor Control:** Utilizes the L298N motor driver logic for bi-directional DC motor control.

## 🛠️ Hardware Components

- Arduino Uno R3
- L298N Dual H-Bridge Motor Driver (Green)
- 2x 6V DC Motors (Left and Right configuration)
- HC-06 Bluetooth Module (Represented as Virtual Terminal in simulation)
- 7.4V Battery

## 🔌 Pin Configuration

| Component           | Arduino Pin | Description                        |
| :------------------ | :---------- | :--------------------------------- |
| **L298N - IN1**     | `D8`        | Left Motor (Forward)               |
| **L298N - IN2**     | `D9`        | Left Motor (Backward)              |
| **L298N - IN3**     | `D10`       | Right Motor (Forward)              |
| **L298N - IN4**     | `D11`       | Right Motor (Backward)             |
| **L298N - ENA/ENB** | `+5V`       | Hardware enabled for maximum speed |
| **HC-05 - TX**      | `RX (D0)`   | Serial Receive                     |
| **HC-05 - RX**      | `TX (D1)`   | Serial Transmit                    |

_Note: In the Proteus simulation, the Virtual Terminal's TX/RX pins are cross-connected to the Arduino's RX/TX pins._

## 🎮 Controls (Serial Commands)

The car is controlled via simple character commands sent over a 9600 baud rate serial connection:

- `w` : Move Forward
- `s` : Move Backward
- `a` : Turn Left (Pivot)
- `d` : Turn Right (Pivot)
- `x` : Stop All Motors

## 🚀 How to Run the Simulation

1. Clone this repository to your local machine.
2. Open the `Proteus_Simulation/rc_car_sim.pdsprj` file using Proteus Professional (v8.0+ recommended).
3. Open `Arduino_Code/rc_car_code.ino` in the Arduino IDE.
4. Compile the Arduino code and locate the generated `.hex` file.
5. In Proteus, double-click the Arduino Uno component and paste the path to the `.hex` file into the "Program File" property.
6. Run the simulation. A Virtual Terminal window will appear.
7. Type `w`, `a`, `s`, `d`, or `x` in the Virtual Terminal to control the motors!

## 📸 Project Visuals

**Circuit Design (Proteus):**
![Proteus Schematic](rc_car_schematic.png)

**Simulation in Action:**
![Simulation GIF](rc_car_sim.gif)

---

_Developed by Arda Yusuf._
