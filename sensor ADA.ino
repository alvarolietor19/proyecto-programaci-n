const int DISTANCIA_LEJOS_CM = 80;   // Luz verde por encima de este valor
const int DISTANCIA_MEDIA_CM = 40;   // Luz amarilla + pitidos moderados
const int DISTANCIA_PELIGRO_CM = 15; // Luz roja + pitido continuo/rápido
const int FRECUENCIA_AVISO_HZ = 1000;

void emitirAviso(int distanciaCm) {
  if (distanciaCm <= 0) {
    // Lectura fuera de rango o sin eco para evitar falsos avisos
    noTone(pinBuzzer);
    return;
  }

  if (distanciaCm <= DISTANCIA_PELIGRO_CM) {
    tone(pinBuzzer, FRECUENCIA_AVISO_HZ);
  } else if (distanciaCm <= DISTANCIA_MEDIA_CM) {
    tone(pinBuzzer, FRECUENCIA_AVISO_HZ, 100);
    delay(200);
  } else {
    noTone(pinBuzzer);
  }
}
