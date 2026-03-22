char command;

// Motor Pins 
const int in1 = 8; // Left Motor
const int in2 = 9; // Left Motor
const int in3 = 10; // Right Motor
const int in4 = 11; // Right Motor

void setup() {
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  
  Serial.begin(9600);
}

void loop() {
  if (Serial.available() > 0) {
    command = Serial.read();

    if (command == 'w') {
      // FORWARD
      digitalWrite(in1, LOW);  digitalWrite(in2, HIGH);
      digitalWrite(in3, HIGH); digitalWrite(in4, LOW);
    } 
    else if (command == 's') {
      // BACKWARD
      digitalWrite(in1, HIGH); digitalWrite(in2, LOW);
      digitalWrite(in3, LOW);  digitalWrite(in4, HIGH);
    } 
    else if (command == 'a') {
      // LEFT
      // Left Motor STOPPED
      digitalWrite(in1, LOW);  digitalWrite(in2, LOW);
      // Right Motor FORWARD (same sequence as 'w' command)
      digitalWrite(in3, HIGH); digitalWrite(in4, LOW);  
    }
    else if (command == 'd') {
      // RIGHT
      // Left Motor FORWARD (same sequence as 'w' command)
      digitalWrite(in1, LOW);  digitalWrite(in2, HIGH);
      // Right Motor STOPPED
      digitalWrite(in3, LOW);  digitalWrite(in4, LOW); 
    } 
    else if (command == 'x') {
      // STOP
      digitalWrite(in1, LOW);  digitalWrite(in2, LOW);
      digitalWrite(in3, LOW);  digitalWrite(in4, LOW);
    }
  }
}