# Práctica 1 — Blink con ESP32

## Descripción

Este ejercicio implementa el parpadeo periódico de un LED en el ESP32. Cada 500ms el LED cambia de estado (ON/OFF) y se imprime el estado actual por el puerto serie para facilitar la depuración.

## Hardware necesario

| Componente | Cantidad |
|---|---|
| ESP32 (DevKit) | 1 |
| Cable USB | 1 |

> El LED utilizado es el **LED interno del ESP32 (GPIO 2)**, no se necesita hardware adicional.

## Software y dependencias

- **PlatformIO** con framework Arduino

```ini
[env:esp32-s3-devkitc-1]
platform = espressif32
board = esp32-s3-devkitc-1
framework = arduino
monitor_speed = 115200
```

## Funcionamiento del código

1. Se inicializa el puerto serie a 115200 baudios.
2. Se configura el GPIO 2 como salida.
3. En el `loop()` se enciende el LED, se imprime "ON", se espera 500ms, se apaga el LED, se imprime "OFF" y se espera otros 500ms.

## Salida esperada por el puerto serie

```
Iniciando Blink...
ON
OFF
ON
OFF
...
```

## ¿Cuánto tiempo libre tiene el procesador?

El ciclo completo dura 1000ms, de los cuales **1000ms son `delay()`**, es decir, el procesador está bloqueado todo el tiempo esperando. El tiempo útil de ejecución real del código (digitalWrite + Serial.println) es de apenas unos **pocos microsegundos** por ciclo, por lo que el tiempo libre real es prácticamente 0 ya que el `delay()` bloquea completamente el procesador sin hacer nada útil.