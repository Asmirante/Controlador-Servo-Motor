
#include <Servo.h>  // Biblioteca para controle do servo

Servo servo;       // Cria objeto servo
int pinoPot = A0;  // Potenciômetro no pino A0
int pinoServo = 9; // Servo no pino digital 9
int valorPot;      // Para armazenar a leitura do potenciômetro
int angulo;        // Para armazenar o ângulo convertido

void setup() {
  servo.attach(pinoServo); // Liga o servo no pino 9
}

void loop() {
  valorPot = analogRead(pinoPot);          // Lê valor do potenciômetro (0 a 1023)
  angulo = map(valorPot, 0, 1023, 0, 180); // Converte para ângulo (0° a 180°)
  servo.write(angulo);                     // Move o servo para o ângulo
  delay(15);                               // Pequeno delay para suavizar movimento
}