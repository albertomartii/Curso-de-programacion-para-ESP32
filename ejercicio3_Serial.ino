void setup() {
    Serial.begin(115200);
    pinMode(4, INTPUT); // el pin 2 va a enviar señales (OUTPUT = salida)
}
void loop() {
  // p
  digitalWrite(2, HIGH); // enciende
  delay(200);           // espera 1 segundo (1000 milisegundos)
  digitalWrite(2, LOW);  // apaga
  delay(200);