# DNA Pattern Matching Using KMP Algorithm

A C-based implementation of the **Knuth–Morris–Pratt (KMP) String Matching Algorithm** to find DNA patterns in both linear and circular DNA sequences.

## 📌 Project Overview

This project focuses on finding all occurrences of a given DNA pattern within a DNA sequence using the KMP algorithm.

DNA sequences contain only four characters: `A`, `C`, `G`, and `T`.

The program supports two types of pattern matching:

- **Linear Matching:** Searches for the pattern within the original DNA sequence.
- **Circular Matching:** Searches for the pattern in a circular DNA sequence, where the last character is connected to the first character.

The implementation also supports overlapping matches and displays all starting positions using 0-based indexing.

## 🎯 Objectives

- Understand the KMP string-matching algorithm.
- Implement efficient pattern searching in C.
- Find all occurrences of a pattern, including overlapping matches.
- Extend KMP for circular DNA pattern matching.
- Understand the time and space complexity of KMP.
- Compare KMP with the Rabin–Karp algorithm.

## ⚙️ Features

- Linear DNA pattern matching.
- Circular DNA pattern matching.
- Finds all occurrences of a pattern.
- Supports overlapping matches.
- Uses 0-based indexing.
- Validates DNA sequence and pattern.
- Reads input from a text file.
- Uses dynamic memory allocation for the LPS array.

## 🧠 Algorithm Used

### Knuth–Morris–Pratt (KMP)

KMP is an efficient string-matching algorithm that avoids unnecessary character comparisons.

It uses an auxiliary array called **LPS (Longest Proper Prefix which is also a Suffix)** to determine how far the pattern can move after a mismatch.

### Circular Matching Approach

For circular matching, the program logically extends the original sequence by `m - 1` characters, where `m` is the pattern length.

The modulo operator (`%`) is used to access characters from the beginning of the sequence when the search reaches its end.

This approach avoids creating an additional repeated string.

## 📂 Project Structure

```text
DNA-Pattern-Matching/
│
├── main.c
├── input.txt
└── README.md
```

## 📥 Input Format

The program reads input from a file named `input.txt`.

The first line contains the DNA sequence, and the second line contains the pattern.

Example:

```text
ATATAT
ATA
```

## 📤 Sample Output

### Test Case 1

Input:
```text
ATATAT
ATA
```

Output:
```text
Linear Matching: 0 2
Circular Matching: 0 2 4
```

### Test Case 2

Input:
```text
ACGT
TAC
```

Output:
```text
Linear Matching: Not Found
Circular Matching: 3
```

## ⏱️ Complexity Analysis

Let `n` be the length of the DNA sequence and `m` be the length of the pattern.

**Time Complexity:**

- LPS Array Construction: `O(m)`
- Linear KMP Search: `O(n)`
- Circular KMP Search: `O(n + m)`

Therefore, the overall time complexity is:

**O(n + m)**

**Space Complexity:**

The algorithm uses an LPS array of size `m`.

Therefore, the auxiliary space complexity is:

**O(m)**

## 🔍 KMP vs. Rabin–Karp

| Feature | KMP | Rabin–Karp |
|---|---|---|
| Matching technique | LPS Array | Hashing |
| Average Time | O(n + m) | O(n + m) expected |
| Worst-case Time | O(n + m) | O(n × m) |
| Auxiliary Space | O(m) | O(1) |

Rabin–Karp uses hashing to compare pattern windows, while KMP uses prefix information to avoid unnecessary comparisons.

*Note: Rabin–Karp is included for theoretical comparison only. It is not implemented in this project.*

## 🛠️ Technologies Used

- **Programming Language:** C
- **Algorithm:** Knuth–Morris–Pratt (KMP)
- **Concepts:** String Matching, LPS Array, Circular Pattern Matching
- **File Handling:** C Standard I/O

## ▶️ How to Run

**1. Clone the repository**

```bash
git clone YOUR_GITHUB_REPOSITORY_LINK
```

**2. Navigate to the project directory**

```bash
cd DNA-Pattern-Matching
```

**3. Compile the program**

```bash
gcc main.c -o main
```

**4. Run the program**

```bash
./main
```

Make sure `input.txt` is located in the same directory as the executable.

## 📚 Learning Outcomes

Through this project, I learned:

- How the KMP algorithm works.
- How to construct and use the LPS array.
- How to find overlapping pattern occurrences.
- How to perform circular pattern matching.
- How to analyze algorithm time and space complexity.
- The basic differences between KMP and Rabin–Karp.

## 👨‍💻 Author

**Md. Imran Hossen**

Computer Science and Engineering (CSE)  
Green University of Bangladesh

**Course:** CSE 208 – Algorithm Lab  
**Semester:** Fall 2026  
**Section:** 250-D2

---

⭐ If you find this project useful, feel free to explore the code and learn more about string-matching algorithms.
