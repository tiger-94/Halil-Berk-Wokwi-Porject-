// Press the button and the LED lights up
// Button (KS0029) -> D2, LED module (KS0016) -> D8

const int BUTTON_PIN = 2;
const int LED_PIN = 8;

void setup() {
  pinMode(BUTTON_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  if (digitalRead(BUTTON_PIN) == HIGH) {   // is the button pressed?
    digitalWrite(LED_PIN, HIGH);           // LED on
  } else {
    digitalWrite(LED_PIN, LOW);            // LED off
  }
}
