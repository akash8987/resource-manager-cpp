# Resource Manager (C++)

A lightweight and extensible resource management system implemented in C++.  
This project demonstrates how system resources (such as memory, CPU, or disk)
can be allocated, released, and monitored with strict limit enforcement using
object-oriented design principles.

---

## ✨ Features
- Resource allocation with upper limit control
- Safe resource release mechanism
- Real-time status reporting
- Clean and readable OOP-based design
- Easy to extend for multiple resource types

---

## 🧠 Design Overview
Each resource is represented as an object with:
- A defined maximum limit
- Current usage tracking
- Controlled allocation and release logic

This mirrors real-world system concepts used in operating systems and backend
services.

---

## 🛠️ Technologies Used
- **Language:** C++
- **Paradigm:** Object-Oriented Programming (OOP)
- **Concepts:** Encapsulation, resource safety, validation logic

---

## ▶️ How to Run
```bash
g++ main.cpp -o resource_manager
./resource_manager
