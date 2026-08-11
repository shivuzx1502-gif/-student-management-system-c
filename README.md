# 📂 File-Based Student Management System in C

[![Language: C](https://img.shields.io/badge/Language-C-blue.svg)](https://en.wikipedia.org/wiki/C_(programming_language))

A lightweight, high-performance command-line application built in C for managing student records using file handling for data persistence.

---

## 📌 Features

- ➕ **Add Student:** Insert new student details (ID, Name, Department, Marks).
- 💾 **Data Persistence:** Automatically saves all records to a binary file (`database.dat`).
- 📊 **Display All:** List all stored records in a structured format.

---

## 🛠️ Tech Stack & Concepts Used

- **Language:** C (C99 Standard)
- **Data Structures:** Custom `struct` definitions
- **File Systems:** Binary File I/O (`fopen`, `fwrite`, `fread`)

---

## 🚀 How to Run

1. **Compile the code:**
   ```bash
   gcc main.c -o student_system
   student_system
