#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200); // Inicializa el puerto serie para depuración
  if (!SerialBT.begin("ESP32_Car")) { // Comienza el servicio Bluetooth con el nombre "ESP32_Car"
    Serial.println("Error iniciando Bluetooth");
    return;
  }
  Serial.println("Bluetooth iniciado correctamente. Conéctate a 'ESP32_Car'");
}

void loop() {
  if (SerialBT.available()) {
    String command = SerialBT.readStringUntil('\n'); // Lee el comando enviado desde la app
    Serial.println("Comando recibido: " + command); // Imprime el comando en el monitor serie

    // Aquí puedes agregar el código para interpretar los comandos y controlar tu carro
    // Por ejemplo:
    if (command == "F") {
      Serial.println("Mover hacia adelante");
      // Código para mover el carro hacia adelante
    } else if (command == "B") {
      Serial.println("Mover hacia atrás");
      // Código para mover el carro hacia atrás
    } else if (command == "L") {
      Serial.println("Girar a la izquierda");
      // Código para girar el carro a la izquierda
    } else if (command == "R") {
      Serial.println("Girar a la derecha");
      // Código para girar el carro a la derecha
    } else if (command == "S") {
      Serial.println("Detener");
      // Código para detener el carro
    }
  }
}