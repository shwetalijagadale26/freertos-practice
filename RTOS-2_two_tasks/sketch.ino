#define LED1 2
#define LED2 4

void Task1(void *p) {
  while (1) {
    digitalWrite(LED1, HIGH);
    vTaskDelay(pdMS_TO_TICKS(500));
    digitalWrite(LED1, LOW);
    vTaskDelay(pdMS_TO_TICKS(500));
  }
}

void Task2(void *p) {
  while (1) {
    digitalWrite(LED2, HIGH);
    vTaskDelay(pdMS_TO_TICKS(200));
    digitalWrite(LED2, LOW);
    vTaskDelay(pdMS_TO_TICKS(200));
  }
}

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  xTaskCreate(Task1, "T1", 2048, NULL, 1, NULL);
  xTaskCreate(Task2, "T2", 2048, NULL, 1, NULL);
}

void loop() {}
