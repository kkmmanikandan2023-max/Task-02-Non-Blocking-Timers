// Task 02: Timers and Non-Blocking Code
// Automatic Night Lamp using Arduino Uno

const int ldrPin = A0;
const int lampLED = 9;
const int statusLED = 8;

const int threshold = 500;

// Different timing intervals
const unsigned long sensorInterval = 500;
const unsigned long blinkInterval = 1000;

// Timer variables
unsigned long previousSensorTime = 0;
unsigned long previousBlinkTime = 0;

int lightValue = 0;
bool statusState = LOW;

void setup() {
  pinMode(lampLED, OUTPUT);
  pinMode(statusLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  unsigned long currentTime = millis();

  // Task 1: Read LDR every 500 ms
  if (currentTime - previousSensorTime >= sensorInterval) {

    previousSensorTime = currentTime;

    lightValue = analogRead(ldrPin);

    Serial.print("Light Value: ");
    Serial.println(lightValue);

    // Control main lamp
    if (lightValue < threshold) {
      digitalWrite(lampLED, HIGH);
      Serial.println("Dark - Lamp ON");
    }
    else {
      digitalWrite(lampLED, LOW);
      Serial.println("Bright - Lamp OFF");
    }
  }

  // Task 2: Blink status LED every 1000 ms
  if (currentTime - previousBlinkTime >= blinkInterval) {

    previousBlinkTime = currentTime;

    statusState = !statusState;

    digitalWrite(statusLED, statusState);
  }

  // No delay() used here!
}