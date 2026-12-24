# FreeRTOS Practice

Small FreeRTOS projects on ESP32, simulated on Wokwi.

## RTOS-2: Two Tasks with vTaskDelay

- Task1 blinks LED1 (GPIO2) every 500 ms
- Task2 blinks LED2 (GPIO4) every 200 ms
- vTaskDelay puts a task in the Blocked state, so the scheduler runs the other task

Circuit: GPIO2 -> 220 ohm -> LED1 -> GND, GPIO4 -> 220 ohm -> LED2 -> GND

Concepts: xTaskCreate, vTaskDelay, Blocked state, Scheduler
