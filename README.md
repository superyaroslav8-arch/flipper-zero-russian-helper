# Flipper Zero Russian Helper / Шаблон приложения

Простой шаблон **FAP-приложения** для Flipper Zero с примером русского текста в интерфейсе.

Это **не** полноценный перевод всей прошивки (для этого нужны кастомные firmware вроде Unleashed + локализации). Это рабочий пример отдельного приложения, которое ты можешь собрать, установить и доработать.

## Что внутри
- `application.fam` — манифест приложения
- `russian_helper.c` — исходник с простым GUI на русском
- Инструкция по сборке и установке

## Как собрать и установить (самый простой путь)

### 1. Установи uFBT (на компьютере)
```bash
pip install --upgrade ufbt
```

### 2. Обнови SDK под свою прошивку
Для официальной:
```bash
ufbt update
```

Для Unleashed (рекомендую — сильно расширяет возможности):
```bash
ufbt update --index-url=https://up.unleashedflip.com/directory.json --channel=release
```

### 3. Собери приложение
Клонируй этот репозиторий, зайди в папку и выполни:
```bash
ufbt
```
Готовый файл появится в `dist/russian_helper.fap`

### 4. Установи на Flipper
**Способ A (рекомендуется):**
1. Подключи Flipper по USB
2. Запусти `ufbt launch` — приложение сразу загрузится и запустится

**Способ B:**
- Скопируй `.fap` на microSD в папку `/ext/apps/Tools/` (или другую категорию)
- На Flipper: **Apps → Tools → Russian Helper**

**Способ C (через телефон/Lab):**
После публикации в Apps Catalog или через Flipper Lab / мобильное приложение.

## Полноценный русский интерфейс
Отдельное приложение не может перевести весь UI прошивки. Для этого:

1. **Unleashed Firmware** — самая стабильная кастомная прошивка с кучей улучшений:  
   https://github.com/DarkFlippers/unleashed-firmware  
   Установка: web.unleashedflip.com или через qFlipper / мобильное приложение.

2. Фанатские сборки с русским языком, например:  
   https://github.com/Pystoi1173/Reze-Unleashed-RU-EN  
   (русский + английский интерфейс, сцены и т.д.)

3. Другие локализации ищи в awesome-flipperzero и Telegram-сообществах.

## Идеи, что можно улучшить дальше
- Добавить реальные полезные функции (GPIO, Sub-GHz helper, заметки, калькулятор и т.д.)
- Сделать меню с несколькими экранами
- Сохранять настройки на SD
- Опубликовать в официальный Apps Catalog

## Полезные ссылки
- Официальная документация разработчика: https://developer.flipper.net
- uFBT: https://github.com/flipperdevices/flipperzero-ufbt
- Apps Catalog: lab.flipper.net → Apps
- Unleashed Wiki: https://wiki.unleashedflip.com

Удачи с доработкой! Если нужно — могу помочь добавить конкретный функционал в этот шаблон.
