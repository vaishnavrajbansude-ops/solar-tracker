
#include <Servo.h>

// Pin configuration
const int LDR_LEFT = A0;
const int LDR_RIGHT = A1;
const int SERVO_PIN = 9;

// Servo configuration
Servo solarServo;

int servoPosition = 90;  // Initial position
const int MIN_ANGLE = 0;
const int MAX_ANGLE = 180;

// Tracking settings
const int tolerance = 20;
const int stepSize = 1;

void setup() {
  Serial.begin(9600);

  solarServo.attach(SERVO_PIN);
  solarServo.write(servoPosition);

  delay(1000);
}

void loop() {

  // Read LDR sensor values
  int leftValue = analogRead(LDR_LEFT);
  int rightValue = analogRead(LDR_RIGHT);

  // Calculate difference in light intensity
  int difference = leftValue - rightValue;

  // Display sensor readings
  Serial.print("Left LDR: ");
  Serial.print(leftValue);

  Serial.print(" | Right LDR: ");
  Serial.print(rightValue);

  Serial.print(" | Servo Angle: ");
  Serial.println(servoPosition);

  // Adjust solar panel direction
  if (difference > tolerance) {
    servoPosition += stepSize;
  }
  else if (difference < -tolerance) {
    servoPosition -= stepSize;
  }

  // Restrict servo movement
  servoPosition = constrain(
    servoPosition,
    MIN_ANGLE,
    MAX_ANGLE
  );

  // Move servo motor
  solarServo.write(servoPosition);

  delay(50);
}
