#include <Arduino.h>

// Definição dos pinos dos sensores
const int sensor1 = 5;
const int sensor2 = 6;

// Variáveis de controle
volatile int contador = 0;
unsigned long tempoSensor1 = 0;
unsigned long tempoSensor2 = 0;

// Distância entre os sensores em metros (exemplo: 0.20 m)
const float distancia = 0.20;

void setup() {
    Serial.begin(9600);
    pinMode(sensor1, INPUT);
    pinMode(sensor2, INPUT);
}

void loop() {
    // Verifica se o objeto passou pelo sensor 1
    if (digitalRead(sensor1) == LOW) { 
        tempoSensor1 = millis();
    }

    // Verifica se o objeto passou pelo sensor 2
    if (digitalRead(sensor2) == LOW) {
        tempoSensor2 = millis();
        
        // Calcula tempo de passagem
        unsigned long deltaTempo = tempoSensor2 - tempoSensor1;
        
        // Calcula velocidade (m/s)
        float velocidade = distancia / (deltaTempo / 1000.0);
        
        // Incrementa contador
        contador++;
        
        // Exibe resultados
        Serial.print("Objeto nº ");
        Serial.print(contador);
        Serial.print(" - Velocidade: ");
        Serial.print(velocidade);
        Serial.println(" m/s");
        
        // Pequeno delay para evitar múltiplas leituras
        delay(500);
    
    }
}

