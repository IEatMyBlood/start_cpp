> Пример отчёта из [репозитория Владислава Гаврилова](https://github.com/VMGavrilov/start_cpp/blob/main/practice/06-string/report.md).

# Отчёт: Самостоятельная работа «Строки C++»

## Задача 1 — Анализ кода (2 балла)

Вывод:
gift_12_ok
11 0
1

- `find('.')` → 7; `substr(0,7)` → "gift_12"; `append("_ok")` → "gift_12_ok".
- `name.size()` = 11; `base == name` → false (0).
- `ends_with(".txt")` → true (1).

## Задача 2 — Праздничная скидка (4 балла)

`getline`, `find('=')`, проверка `npos`, `substr` + `stoi`, уменьшение на 10,
`replace` + `to_string`, `insert(0, "[SALE]")`.
Тест: `Snow globe=120` → `[SALE] Snow globe=110`.

## Задача 3 — Код подарка (4 балла)

Исправлены две ошибки:
1. Параметр `std::string` по значению → `std::string_view` (время жизни строки).
2. Не обрабатывался `npos` при отсутствии ':' → возврат `"MISSING"`.
Тесты: `GIFT:AB-17` → `AB-17`; `GIFT` → `MISSING`; `GIFT:` → пусто.
