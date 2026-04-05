# 🏦 Bank Management System

<div align="center">

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Status](https://img.shields.io/badge/Status-Active-success?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-blue?style=for-the-badge)
![Platform](https://img.shields.io/badge/Platform-Online%20GDB-orange?style=for-the-badge)

**A comprehensive CLI-based Banking System built in C with complete transaction management**

[Features](#-features) • [Installation](#-installation) • [Usage](#-usage) • [Demo](#-demo) • [Contributing](#-contributing)

</div>

---

## 📋 Table of Contents

- [About](#-about)
- [Features](#-features)
- [Tech Stack](#-tech-stack)
- [Installation](#-installation)
- [Usage](#-usage)
- [Demo](#-demo)
- [Project Structure](#-project-structure)
- [How It Works](#-how-it-works)
- [Contributing](#-contributing)
- [License](#-license)
- [Contact](#-contact)

---

## 🎯 About

The **Bank Management System** is a feature-rich command-line application that simulates real-world banking operations. Built with C programming language, this system provides complete account management with secure transaction handling including deposits, withdrawals, and balance management.

This project demonstrates advanced programming concepts including:
- Complex data structures (Arrays & Structures)
- Financial transaction logic
- Input validation and error handling
- Balance verification algorithms
- Menu-driven architecture

---

## ✨ Features

<table>
<tr>
<td>

### 🆕 Create Account
- Register new bank accounts
- Unique account number validation
- Comprehensive customer details
- Initial balance setup
- Duplicate prevention

</td>
<td>

### 📊 View All Accounts
- Display all registered accounts
- Complete account information
- Real-time balance updates
- Customer demographics
- Account count tracking

</td>
</tr>
<tr>
<td>

### 🔍 Search Account
- Quick account lookup
- Account number-based search
- Instant information retrieval
- Customer details display
- Balance inquiry

</td>
<td>

### 💰 Deposit Money
- Add funds to accounts
- Real-time balance updates
- Transaction confirmation
- Amount validation
- Instant processing

</td>
</tr>
<tr>
<td>

### 💸 Withdraw Money
- Secure fund withdrawal
- Insufficient balance check
- Real-time balance updates
- Transaction verification
- Amount validation

</td>
<td>

### 🗑️ Delete Account
- Safe account closure
- Confirmation-based deletion
- Data reorganization
- Memory management
- Balance settlement

</td>
</tr>
</table>

---

## 🛠️ Tech Stack

| Technology | Purpose |
|------------|---------|
| **C Language** | Core programming language |
| **Standard I/O Library** | Input/output operations |
| **String Library** | String manipulation |
| **Structures** | Account data organization |
| **Arrays** | Database storage |
| **Float Arithmetic** | Financial calculations |
| **Online GDB** | Compilation & execution |

---

## 📥 Installation

### Prerequisites

- **Online GDB Compiler** - [Visit Online GDB](https://www.onlinegdb.com/)
- Basic understanding of C programming
- Web browser (Chrome, Firefox, Edge, etc.)

### Steps to Run

1. **Clone the Repository**
   ```bash
   git clone https://github.com/SamyakKothare/Bank-Management-System.git
   cd Bank-Management-System
   ```

2. **Open Online GDB**
   - Navigate to [https://www.onlinegdb.com/](https://www.onlinegdb.com/)
   - Select **C** from the language dropdown

3. **Copy the Code**
   - Open `bank_management.c`
   - Copy the entire code

4. **Paste & Run**
   - Paste the code in Online GDB editor
   - Click the **Run** button
   - Start banking operations in the terminal!

---

## 🚀 Usage

### Menu Options

```
----- Bank Management System -----
1. Create Account
2. View All Accounts
3. Search Account
4. Deposit Money
5. Withdraw Money
6. Delete Account
7. Exit
----------------------------------
```

### Example Workflow

#### 1️⃣ Creating a Bank Account
```
Enter your choice: 1

--- Create New Account ---
Enter Account Number: 1001
Enter Name: John Doe
Enter Age: 30
Enter Gender (M/F): M
Enter Initial Balance: 5000.00

Account created successfully!
```

#### 2️⃣ Viewing All Accounts
```
Enter your choice: 2

--- All Bank Accounts ---

Account Number : 1001
Name           : John Doe
Age            : 30
Gender         : M
Balance        : 5000.00

Account Number : 1002
Name           : Jane Smith
Age            : 28
Gender         : F
Balance        : 7500.50
```

#### 3️⃣ Depositing Money
```
Enter your choice: 4

Enter Account Number: 1001
Enter Amount to Deposit: 2000.00

Deposit successful!
New Balance: 7000.00
```

#### 4️⃣ Withdrawing Money
```
Enter your choice: 5

Enter Account Number: 1001
Enter Amount to Withdraw: 1500.00

Withdrawal successful!
Remaining Balance: 5500.00
```

#### 5️⃣ Searching an Account
```
Enter your choice: 3

Enter Account Number to search: 1001

Account Found!
Name    : John Doe
Age     : 30
Gender  : M
Balance : 5500.00
```

#### 6️⃣ Deleting an Account
```
Enter your choice: 6

Enter Account Number to delete: 1002

Account deleted successfully!
```

---

## 🎥 Demo

### Screenshots

> **Note:** Add screenshots of your program running in Online GDB here

```
Coming Soon!
```

### Key Highlights

- ✅ **Complete Banking Operations** - Full CRUD + transactions
- ✅ **Balance Validation** - Prevents overdrafts
- ✅ **Duplicate Prevention** - No duplicate account numbers
- ✅ **Real-time Updates** - Instant balance calculations
- ✅ **Safe Deletion** - Proper memory management
- ✅ **User-Friendly Interface** - Clear menu navigation

---

## 📁 Project Structure

```
Bank-Management-System/
│
├── bank_management.c      # Main source code
├── README.md             # Project documentation
├── .gitignore           # Git ignore file
├── SETUP_GUIDE.md       # GitHub setup instructions
└── LICENSE              # MIT License
```

---

## ⚙️ How It Works

### Core Components

#### 1. **Account Structure**
```c
struct Account {
    int accNumber;       // Unique account number
    char name[50];       // Account holder name
    int age;            // Customer age
    char gender;        // Gender (M/F)
    float balance;      // Account balance
};
```

#### 2. **Data Storage**
- Uses an array to store up to **100 accounts**
- Global variable `accountCount` tracks active accounts
- In-memory storage (data resets on program exit)

#### 3. **Key Functions**

| Function | Description | Key Feature |
|----------|-------------|-------------|
| `createAccount()` | Creates new bank account | Duplicate validation |
| `viewAccounts()` | Displays all accounts | Formatted output |
| `searchAccount()` | Finds account by number | Quick lookup |
| `depositMoney()` | Adds funds to account | Balance update |
| `withdrawMoney()` | Withdraws funds | Insufficient balance check |
| `deleteAccount()` | Closes account | Safe deletion |

#### 4. **Transaction Logic**

**Deposit:**
```c
accounts[i].balance += amount;  // Add to existing balance
```

**Withdrawal with validation:**
```c
if(amount > accounts[i].balance) {
    printf("\nInsufficient Balance!\n");
    return;
}
accounts[i].balance -= amount;  // Deduct from balance
```

---

## 🤝 Contributing

Contributions are welcome! Here's how you can help:

1. **Fork** the repository
2. **Create** a new branch (`git checkout -b feature/AmazingFeature`)
3. **Commit** your changes (`git commit -m 'Add some AmazingFeature'`)
4. **Push** to the branch (`git push origin feature/AmazingFeature`)
5. **Open** a Pull Request

### Contribution Ideas

- 💾 Add file persistence (save/load data to files)
- 🔐 Implement PIN/password protection
- 📊 Add transaction history tracking
- 📝 Generate account statements
- 💳 Add loan management features
- 🏦 Implement interest calculation
- 📧 Add email notifications
- 🎨 Enhance UI with colors
- 🔄 Add fund transfer between accounts
- 📈 Generate financial reports

---

## 📜 License

This project is licensed under the **MIT License** - see the [LICENSE](LICENSE) file for details.

---

## 📧 Contact

**Samyak Kothare**

- 🎓 B.Tech CSE Student @ MIT Aurangabad
- 💼 LinkedIn: [Samyak Kothare](https://www.linkedin.com/in/samyak-kothare/)
- 📧 Email: samyakkothare2@gmail.com
- 🐙 GitHub: [@SamyakKothare](https://github.com/SamyakKothare)

---

## 🌟 Show Your Support

If you found this project helpful, please consider giving it a ⭐ on GitHub!

---

## 🔒 Security Note

This is an educational project for learning C programming. In a real-world banking system:
- Use encrypted storage
- Implement proper authentication
- Add audit logging
- Use database instead of arrays
- Follow banking security standards

---

<div align="center">

**Made with ❤️ by Samyak Kothare**

*Learning C Programming | Building Projects | Growing Skills*

</div>
