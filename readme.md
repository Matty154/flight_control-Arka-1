# ✈️ Flight Control System (Arka-1)

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue.svg)
![License](https://img.shields.io/badge/License-MIT-green.svg)

**Flight Control System (Arka-1)** to konsolowa aplikacja symulująca podstawowe systemy pokładowe statku powietrznego. Projekt został stworzony w celu zademonstrowania fundamentów programowania w C++, takich jak obsługa strumieni wejścia/wyjścia, pętle sterujące, instrukcje warunkowe oraz lokalizacja znaków (UTF-8).

---

## 🚀 Funkcje

* **Monitorowanie wysokości:** Dynamiczne sprawdzanie pułapu lotu w pętli.
* **System punktów karnych:** Logika oceniająca bezpieczeństwo lotu – automatyczne ostrzeżenia przy zejsciu poniżej bezpiecznej granicy 500m.
* **Konwerter jednostek:** Przeliczanie wysokości ze stóp (imperialnych) na metry (metryczne) przy użyciu stałych przeliczników.
* **Procedury awaryjne:** Moduł symulujący komunikaty krytyczne (np. pożar silnika).
* **Obsługa polskich znaków:** Pełna integracja z biblioteką `<clocale>` dla czytelności komunikatów.

---

## 🛠️ Technologie i Standardy

* **Język:** C++ (standard C++11 / C++17)
* **Biblioteki:** * `<iostream>` – obsługa konsoli.
    * `<clocale>` – wsparcie dla lokalnych znaków językowych.
    * `<cmath>` – precyzyjne obliczenia jednostek.
* **Paradygmat:** Programowanie strukturalne / proceduralne.

---

## 📂 Struktura Projektu

1. `first_program.cpp` - Powitanie i bazowe ustawienia lokalizacji.
2. `second_program.cpp` - Moduł konwersji jednostek i alerty pasażerskie.
3. `third_program.cpp` - Główna pętla symulacji z systemem punktów karnych.

---

## 💻 Jak uruchomić?

Aby przetestować system na swoim komputerze:

1. **Sklonuj repozytorium:**
   ```bash
   git clone [https://github.com/TwojUser/flight-control-system.git]()