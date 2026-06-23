# Account Management System

### 🏦 Overview

The **Account Management System** is a robust, object-oriented console application designed to handle personal banking tasks with security and efficiency. Built using **C++**, the system emphasizes encapsulation and clean code structure, providing a seamless interface for managing user accounts and financial transactions.

---

 🚀 Key Features

* **Encapsulated Architecture:** Logic is organized within dedicated C++ classes to ensure modularity and maintainability.
* **Secure Authentication:** Protects user data with a numeric password-protected login system.
* **File-Based Persistence:** Automatically creates and updates individual `.txt` files for every user, ensuring your financial data remains intact between sessions.
* **Transaction Management:**
* **Secure Deposits:** Easily add funds to your account.
* **Safe Withdrawals:** Includes intelligent balance validation to prevent overdrafts.
* **Balance Monitoring:** Real-time access to your current account standing.



---

 🛠️ Technical Specifications

| Feature | Implementation |
| --- | --- |
| **Language** | C++ |
| **Paradigm** | Object-Oriented Programming (OOP) |
| **Data Handling** | `fstream` (File I/O) |
| **Environment** | Console/Terminal |

> **Development Note:** The system adheres to strict OOP principles, where all core banking logic is encapsulated within the `Account` class, ensuring that data is accessed only through defined member functions.

---

### ⚙️ Getting Started

#### Prerequisites

* A C++ compiler (e.g., `g++` or any IDE supporting C++11 or later).
* Standard library support (`<iostream>`, `<fstream>`, `<string>`).

#### Compilation & Execution

1. **Clone the Repository:**
```bash
git clone https://github.com/LakshSolanki122007/Account-Management-Software.git

```



```
2. **Compile the Program:**
   Open your terminal in the project folder and run:
   ```bash
   g++ -o BankSystem "Account Managament Software.cpp"

```

3. **Run:**
```bash

```



./BankSystem

```

---

### 📂 How It Works
1. **Registration:** Upon the first launch, the system prompts for a unique username and a secure numeric password.
2. **Login:** The system verifies your credentials against your personal data file.
3. **Operation:** Once authenticated, choose from the interactive menu to manage your funds. All changes are saved automatically to the disk.

---

### 🌟 Future Enhancements
* [ ] **Transaction History:** Logging detailed timestamps for every deposit and withdrawal.
* [ ] **Encryption:** Adding basic hashing to password storage for enhanced security.
* [ ] **GUI Integration:** Moving from console to a visual interface for a better user experience.

---
*Built with passion for clean, object-oriented C++ code.* 💻

```
