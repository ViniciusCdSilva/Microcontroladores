#include <Arduino.h>

// Definição dos pinos
const int ledVermelho = 2;
const int ledAmarelo  = 3;
const int ledVerde    = 4;

void setup() {
    pinMode(ledVermelho, OUTPUT);
    pinMode(ledAmarelo, OUTPUT);
    pinMode(ledVerde, OUTPUT);
}

void loop() {
    // Vermelho aceso
    digitalWrite(ledVermelho, HIGH);
    digitalWrite(ledAmarelo, LOW);
    digitalWrite(ledVerde, LOW);
    delay(5000); // 5 segundos

    // Verde aceso
    digitalWrite(ledVermelho, LOW);
    digitalWrite(ledAmarelo, LOW);
    digitalWrite(ledVerde, HIGH);
    delay(5000); // 5 segundos

    // Amarelo aceso
    digitalWrite(ledVermelho, LOW);
    digitalWrite(ledAmarelo, HIGH);
    digitalWrite(ledVerde, LOW);
    delay(2000); // 2 segundos
    }