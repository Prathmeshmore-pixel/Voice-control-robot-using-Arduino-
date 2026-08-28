// --- Voice Controlled Robot using Bluetooth ---
// Developed for Arduino UNO + HC-05 + L293D Motor Driver

char command;

int motor1Pin1 = 4;  // L293D Input1
int motor1Pin2 = 5;  // L293D Input2
int motor2Pin1 = 6;  // L293D Input3
int motor2Pin2 = 7;  // L293D Input4
int motor3Pin1 = 8;  // L293D Input1
int motor3Pin2 = 9;  // L293D Input2
int motor4Pin1 = 10; // L293D Input3
int motor4Pin2 = 11; // L293D Input4

void setup() {
  Serial.begin(9600); // Bluetooth module baud rate

  pinMode(motor1Pin1, OUTPUT);
  pinMode(motor1Pin2, OUTPUT);
  pinMode(motor2Pin1, OUTPUT);
  pinMode(motor2Pin2, OUTPUT);
  pinMode(motor3Pin1, OUTPUT);
  pinMode(motor3Pin2, OUTPUT);
  pinMode(motor4Pin1, OUTPUT);
  pinMode(motor4Pin2, OUTPUT);

  stopRobot();
  Serial.println("Voice Control Robot Ready!");
}

void loop() {
  if (Serial.available() > 0) {
    command = Serial.read();
    Serial.println(command);

    switch (command) {
      case 'F':  // Forward
        moveForward();
        break;

      case 'B':  // Backward
        moveBackward();
        break;

      case 'L':  // Left
        turnLeft();
        break;

      case 'R':  // Right
        turnRight();
        break;

      case 'S':  // Stop
        stopRobot();
        break;

      default:
        stopRobot();
        break;
    }
  }
}

void moveForward() {
  digitalWrite(motor1Pin1, HIGH);
  digitalWrite(motor1Pin2, LOW);
  digitalWrite(motor2Pin1, HIGH);
  digitalWrite(motor2Pin2, LOW);
  digitalWrite(motor3Pin1, HIGH);
  digitalWrite(motor3Pin2, LOW);
  digitalWrite(motor4Pin1, LOW);
  digitalWrite(motor4Pin2, HIGH);

  Serial.println("Moving Forward");
}

void moveBackward() {
  digitalWrite(motor1Pin1, LOW);
  digitalWrite(motor1Pin2, HIGH);
  digitalWrite(motor2Pin1, LOW);
  digitalWrite(motor2Pin2, HIGH);
  digitalWrite(motor3Pin1, LOW);
  digitalWrite(motor3Pin2, HIGH);
  digitalWrite(motor4Pin1, HIGH);
  digitalWrite(motor4Pin2, LOW);

  Serial.println("Moving Backward");
}

void turnLeft() {
  digitalWrite(motor1Pin1, LOW);
  digitalWrite(motor1Pin2, HIGH);
  digitalWrite(motor2Pin1, HIGH);
  digitalWrite(motor2Pin2, LOW);
  digitalWrite(motor3Pin1, HIGH);
  digitalWrite(motor3Pin2, LOW);
  digitalWrite(motor4Pin1, HIGH);
  digitalWrite(motor4Pin2, LOW);

  Serial.println("Turning Left");
}

void turnRight() {
  digitalWrite(motor1Pin1, HIGH);
  digitalWrite(motor1Pin2, LOW);
  digitalWrite(motor2Pin1, LOW);
  digitalWrite(motor2Pin2, HIGH);
  digitalWrite(motor3Pin1, LOW);
  digitalWrite(motor3Pin2, HIGH);
  digitalWrite(motor4Pin1, LOW);
  digitalWrite(motor4Pin2, HIGH);

  Serial.println("Turning Right");
}

void stopRobot() {
  digitalWrite(motor1Pin1, LOW);
  digitalWrite(motor1Pin2, LOW);
  digitalWrite(motor2Pin1, LOW);
  digitalWrite(motor2Pin2, LOW);
  digitalWrite(motor3Pin1, LOW);
  digitalWrite(motor3Pin2, LOW);
  digitalWrite(motor4Pin1, LOW);
  digitalWrite(motor4Pin2, LOW);

  Serial.println("Stopped");
}

void moveCircle() {
  digitalWrite(motor1Pin1, HIGH);
  digitalWrite(motor1Pin2, LOW);
  digitalWrite(motor2Pin1, LOW);
  digitalWrite(motor2Pin2, LOW);
  digitalWrite(motor3Pin1, HIGH);
  digitalWrite(motor3Pin2, LOW);
  digitalWrite(motor4Pin1, LOW);
  digitalWrite(motor4Pin2, LOW);

  Serial.println("Moving Circle");
}
