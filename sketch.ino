
/*
  Project: Automatic Light Control System
  Board: ESP32 DevKit V1
  Sensor: LDR / Photoresistor
  Output: LED

  UpStartInterns - Task 01
*/

#define LDR_PIN 34
#define LED_PIN 25

// Light intensity thresholds
const int DARK_THRESHOLD = 1800;
const int BRIGHT_THRESHOLD = 1500;

bool ledState = false;

void setup() {
  Serial.begin(115200);

  pinMode(LDR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);

  Serial.println("Automatic Light Control System");
  Serial.println("ESP32 started successfully");
}

void loop() {

  // Read LDR sensor
  int lightValue = analogRead(LDR_PIN);

  Serial.print("LDR Reading: ");
  Serial.print(lightValue);

  // Check environmental light intensity
  if (lightValue > DARK_THRESHOLD) {
    ledState = true;
  }
  else if (lightValue < BRIGHT_THRESHOLD) {
    ledState = false;
  }

  // Control LED
  digitalWrite(LED_PIN, ledState ? HIGH : LOW);

  Serial.print(" | LED Status: ");

  if (ledState) {
    Serial.println("ON - Dark Environment");
  }
  else {
    Serial.println("OFF - Bright Environment");
  }

  // Read sensor every 500 milliseconds
  delay(500);
}
