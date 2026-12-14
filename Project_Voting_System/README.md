<div align="center">

<a href="https://github.com/fahadkhalil06">
  <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=700&size=32&pause=900&color=2563EB&center=true&vCenter=true&width=760&height=70&lines=VOTING+SYSTEM+%F0%9F%97%B3%EF%B8%8F;Cast+Your+Vote;Every+Voice+Matters;Built+with+C%2B%2B" alt="Animated Voting System heading" />
</a>

<p><strong>A console-based voting application built with C++</strong></p>

<img src="https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++" />
<img src="https://img.shields.io/badge/Project-FOP%20Lab-0E9F8A?style=for-the-badge" alt="FOP Lab project" />
<img src="https://img.shields.io/badge/Interface-Console-34495E?style=for-the-badge" alt="Console interface" />

*Fundamentals of Programming (FOP) Lab · Team project*

</div>

---

## 📌 Project Overview

The **Voting System** is an academic C++ project developed for the Fundamentals of Programming Lab. It demonstrates a basic voting workflow with user authentication, event selection, duplicate-vote prevention during a program run, and an administrator menu for viewing results.

> **Source-code clarification:** The submitted archive contains two standalone `.cpp` files for the admin menu and results display. The broader authentication and event-voting implementation is documented in `report.docx`. These are related parts or iterations of the project, not one verified, fully integrated source-code release. This README distinguishes between functionality described in the report and functionality present in the standalone `.cpp` files.

## ✨ Features

The following features are described in the integrated implementation included in the project report:

- **User authentication:** Checks regular-user credentials loaded from a `users.txt` file.
- **Admin access:** Provides a separate administrator login and menu.
- **Event voting:** Offers four event options: Qawwali Night, Concert (Young Stunners), Concert (Bayaan), and Movie Night.
- **Duplicate-vote prevention:** Uses a `set<string>` to stop the same username from voting more than once during a single program run.
- **Results display:** Allows the administrator to view the current vote totals in the console.
- **Exit option:** Accepts `exit` as a username to finish the voting loop and display the results.

The standalone `.cpp` files in the submitted archive demonstrate the admin menu and results display for two clubs (`Heisenburg` and `Street Club`).

## 🧰 Technologies & Concepts

| Area | Tools / concepts |
|---|---|
| Programming language | C++ |
| Core programming | Functions, parameters, return values, loops, conditions, and `switch` statements |
| Data structures | Arrays, structures, `vector`, and `set` |
| File handling | `ifstream` for reading user records |
| String processing | `string` and `stringstream` |
| User interaction | Console menus, input handling, and result display |

## 🔄 Documented Voting Workflow

1. The application loads user credentials from `users.txt`.
2. A user enters a username and password.
3. The authentication logic checks whether the credentials belong to the administrator or a regular voter.
4. The administrator can open the results menu or log out.
5. A regular voter is checked against the set of usernames that have already voted during the current run.
6. An eligible voter selects one of the available events.
7. The selected event's in-memory vote counter is incremented, and the username is added to the set of voters.
8. The process continues until the user enters `exit`.

## 🖥️ Example Admin Menu

The standalone admin-menu program provides a console menu similar to the following:

```text
========== ADMIN MENU ==========
1. View Voting Results
2. Exit
Enter your choice:
```

*The exact wording and displayed results may differ between the submitted source-code versions.*

## 📂 Files in the Original Submission

| File | Description |
|---|---|
| `Vote System.cpp` | Standalone admin-menu and results-display implementation. |
| `Voting System Project dev c++.cpp` | Another version of the admin-menu implementation. |
| `report.docx` | Project report containing the broader event-voting design and integrated code. |
| `Voter_cast_system.docx` | Team task breakdown for authentication, candidate display, vote casting, and admin results. |
| `Voting System (Problem no 3).docx` | Admin-menu and results-display task description with code. |
| `output.png` | Screenshot of the admin menu and sample results. |

## ⚙️ Build & Run the Included Admin-Menu Program

The following instructions compile the included standalone admin-menu example. They do **not** compile the broader integrated voting application described in `report.docx`.

### Prerequisites

- A C++ compiler such as **g++**.
- A terminal opened in the folder containing `Voting System Project dev c++.cpp`.

### Compile

```bash
g++ "Voting System Project dev c++.cpp" -o voting_system
```

### Run on Windows PowerShell

```powershell
.\voting_system.exe
```

On Linux or macOS, run:

```bash
./voting_system
```

## ⚠️ Current Limitations

- The submitted archive does not include `users.txt`, although the integrated implementation described in the report expects that file.
- The integrated implementation stores vote totals in memory, so the totals reset when the program closes.
- The documented administrator credentials are hard-coded (`Admin` / `adminpass`); this is only suitable for a basic academic demonstration.
- The standalone `.cpp` files show the admin menu and two club totals, while the report describes a wider four-event voting flow.
- The report mentions a maximum number of login attempts, but that limit is not implemented in the code reproduced in the report.
- The submitted source files should be consolidated and tested before presenting the project as one complete, integrated application.

## 🚀 Possible Future Improvements

- Combine authentication, voting, and admin functionality into one tested application.
- Store users and voting results in a file or database so data persists after exit.
- Improve input validation and handle missing or incorrectly formatted user files.
- Hash passwords instead of storing plain-text credentials.
- Add a graphical user interface.
- Add automated tests for authentication, vote casting, and result calculations.

## 👥 Team

This project was completed as a team assignment. The project report lists the following members:

- Muzammil
- Shayan
- Abdul Hadi
- Ayesha Tariq
- Fahad Khalil
- Ayesha Ahmad

### My Contribution

My assigned responsibility was the **Admin Menu and Voting Results module**, including the `AdminMenu()` and `displayResults()` functions, to allow an administrator to view the current voting results.

---

<div align="center">
  <p><strong>Developed as a university C++ project for the Fundamentals of Programming Lab.</strong></p>
  <p><sub>Learning by building · Programming fundamentals · Team collaboration</sub></p>
</div>
