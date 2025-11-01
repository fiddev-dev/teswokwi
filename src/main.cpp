// Program sederhana untuk menyalakan LED di pin 2 ESP32
#include <Arduino.h>
int ledPin = 2;  // Pin LED (biasanya onboard LED juga ada di pin 2)

void setup() {
  pinMode(ledPin, OUTPUT);  // Set pin 2 sebagai output
  digitalWrite(ledPin, HIGH); // Nyalakan LED
}

void loop() {
  // Tidak ada yang dilakukan di loop
    digitalWrite(ledPin, HIGH); // Nyalakan LED
    delay(1000);                // Tunggu selama 1 detik
    digitalWrite(ledPin, LOW);  // Matikan LED      
    delay(1000);                // Tunggu selama 1 detik
}
