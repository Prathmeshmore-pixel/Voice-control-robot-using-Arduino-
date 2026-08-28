🤖 Voice Controlled Robot Using Bluetooth

A Voice Controlled Robot based on Arduino UNO, HC-05 Bluetooth Module, and L293D Motor Driver. The robot receives commands wirelessly from a smartphone through Bluetooth and moves according to the voice commands.

The project demonstrates the practical use of Arduino, Bluetooth communication, motor control, and embedded C/C++ programming.

🚀 Features

- 🎤 Voice-controlled movement
- 📱 Wireless control using HC-05 Bluetooth
- 🤖 Arduino UNO based control system
- ⚙️ L293D motor driver
- 🔄 Forward and backward movement
- ↩️ Left and right turning
- 🛑 Stop control
- 🔵 Bluetooth serial communication at 9600 baud
- 🔧 Supports four motor control outputs

🧰 Components Required

Component| Quantity
Arduino UNO| 1
HC-05 Bluetooth Module| 1
L293D Motor Driver| 2
DC Gear Motors| 4
Robot Chassis| 1
Wheels| 4
Battery| 1
Jumper Wires| As required

🔌 Pin Configuration

Motor Control Pins

Arduino Pin| Function
D4| Motor 1 Input 1
D5| Motor 1 Input 2
D6| Motor 2 Input 1
D7| Motor 2 Input 2
D8| Motor 3 Input 1
D9| Motor 3 Input 2
D10| Motor 4 Input 1
D11| Motor 4 Input 2

Bluetooth Module

HC-05| Arduino UNO
TX| RX (D0)
RX| TX (D1)
VCC| 5V*
GND| GND

«Note: When uploading the Arduino program, it is recommended to disconnect the HC-05 TX/RX connections from pins 0 and 1 and reconnect them after uploading.»

* Follow the voltage requirements of your specific HC-05 breakout board. A voltage divider is recommended for the HC-05 RX input when appropriate.

🎮 Voice Commands

The smartphone voice-control application should send the following characters through Bluetooth:

Command| Robot Action
"F"| Move Forward
"B"| Move Backward
"L"| Turn Left
"R"| Turn Right
"S"| Stop

Any unsupported command causes the robot to stop.

⚙️ Working Principle

The working process of the robot is:

        🎤 Voice Command
               ↓
       📱 Smartphone App
               ↓
        🔵 HC-05 Bluetooth
               ↓
          Arduino UNO
               ↓
        L293D Motor Driver
               ↓
          DC Gear Motors
               ↓
          🤖 Robot Movement

The user gives a voice command through a smartphone. The voice-control application converts the command into a character such as "F", "B", "L", "R", or "S".

The HC-05 receives this character and sends it to the Arduino UNO through serial communication. The Arduino checks the received command and activates the corresponding motor-control function.

💻 Software Used

- Arduino IDE
- Embedded C/C++ for Arduino
- Bluetooth Voice Control Application
- HC-05 Bluetooth communication

📂 Project Structure

Voice-Controlled-Robot/
│
├── Voice_Controlled_Robot_Bluetooth.ino
└── README.md

🛠️ How to Upload the Code

1. Download "Voice_Controlled_Robot_Bluetooth.ino".
2. Open the file using Arduino IDE.
3. Select:
   - Board: Arduino UNO
   - Processor: ATmega328P
   - Port: Select the connected Arduino COM port.
4. Disconnect HC-05 TX/RX from pins D0 and D1 if connected.
5. Click Verify to compile the program.
6. Click Upload.
7. After successful uploading, reconnect the HC-05 module.
8. Pair the HC-05 with your smartphone.
9. Open a Bluetooth voice-control application.
10. Send the required voice commands.

📡 Communication

The HC-05 communicates with the Arduino using UART serial communication.

Baud Rate = 9600 bps

The Arduino reads the received character using:

command = Serial.read();

The received character is then processed using a "switch-case" statement.

🔄 Robot Control Logic

       Receive Bluetooth Command
                  ↓
             Check Command
                  ↓
       ┌──────────┼──────────┐
       ↓          ↓          ↓
       F          B        L / R
       ↓          ↓          ↓
    Forward    Backward    Turn
       │          │          │
       └──────────┼──────────┘
                  ↓
              S = STOP

📋 Main Functions

"moveForward()"

Controls the motors to move the robot forward.

"moveBackward()"

Reverses the motor directions to move the robot backward.

"turnLeft()"

Controls individual motors to turn the robot toward the left.

"turnRight()"

Controls individual motors to turn the robot toward the right.

"stopRobot()"

Stops all motors by setting their control inputs LOW.

"moveCircle()"

Provides a motor configuration intended for circular movement. It is currently defined in the program but is not called from the "switch-case" command section.

🎯 Applications

This project can be used for:

- Voice-controlled robotic vehicles
- Bluetooth-controlled robots
- Educational robotics projects
- Arduino-based automation
- Embedded systems learning
- IoT and wireless-control demonstrations
- College mini/final-year projects

🔮 Future Improvements

The project can be further upgraded with:

- 📷 Live camera streaming
- 🧭 Obstacle detection
- 📡 Long-range wireless communication
- 📱 Custom Android application
- 🗺️ Autonomous navigation
- 🌐 IoT-based remote control
- 🔋 Battery monitoring
- 🧠 AI-based voice commands
- 🚧 Ultrasonic obstacle avoidance
- 🎥 FPV camera system

👨‍💻 Author

Prathmesh More

Electronics & Telecommunication Engineering

⭐ Support

If you find this project useful, consider giving the repository a ⭐ on GitHub.

---

📜 License

This project is intended for educational and personal project use. You are free to modify and improve the code for your own projects.
