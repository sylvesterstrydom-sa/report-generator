# School Examination Report Generator

A console-based C++ application that generates an academic report from five subject marks and a coursework percentage. It calculates subject percentages, overall examination performance and a weighted final result using integer arithmetic.

## Features

- Accepts marks for five subjects with different maximum marks.
- Calculates the percentage achieved in each subject.
- Calculates the combined examination percentage and marks lost.
- Combines examination and coursework results using an 80/20 weighting.
- Displays a formatted student report.

## Grading model

| Subject | Maximum mark |
| --- | ---: |
| Mathematics | 150 |
| English | 100 |
| Science | 150 |
| Computer Science | 200 |
| Geography | 100 |
| **Total** | **700** |

The examination contributes 80% of the final result, and coursework contributes 20%. The examination percentage is calculated from the combined marks, not the average of the five subject percentages.

```text
Subject percentage = (subject marks × 100) / subject maximum
Exam percentage    = (total marks × 100) / total maximum
Final result       = (exam percentage × 80 + coursework percentage × 20) / 100
```

All percentages use integer division, so fractional parts are discarded. The weighting uses the previously calculated whole-number examination percentage.

## Getting started

### Requirements

- A C++ compiler that supports C++17 (such as GCC or MinGW-w64).
- A terminal or command prompt.
- No third-party libraries are required.

### Build and run

Open a terminal in the directory containing `exam_report.cpp`.

**Linux / macOS (GCC or compatible `g++`):**

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic exam_report.cpp -o exam_report
./exam_report
```

**Windows (PowerShell with MinGW-w64):**

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic exam_report.cpp -o exam_report.exe
.\exam_report.exe
```

## Example usage

```text
Enter Mathematics mark: 120
Enter English mark: 75
Enter Science mark: 105
Enter Computer Science mark: 180
Enter Geography mark: 80

Enter coursework percentage: 90

====================================
            STUDENT REPORT
====================================

Mathematics:      120/150 (80%)
English:          75/100 (75%)
Science:          105/150 (70%)
Computer Science: 180/200 (90%)
Geography:        80/100 (80%)

------------------------------------
Total marks: 560/700
Marks lost: 140
Examination percentage: 80%
Coursework percentage: 90%

Final weighted result: 82%
====================================
```

## Limitations

- Assumes subject marks are valid integers within the subject maximums and coursework is between 0 and 100.
- Only whole-number percentages are reported.
- Subjects and grading weights are fixed in the source code.
- Does not assign letter grades, determine pass/fail status or save reports.

## C++ concepts practised

- Integer arithmetic and division
- Compound expressions and calculation order
- Deriving values from other variables
- Console input, output and report formatting

## Potential improvements

- Add validation for out-of-range marks.
- Support decimal percentages and configurable rounding.
- Allow custom subjects and assessment weights.
- Add grade classification and report export.

## Learning context

This is a learning project from my Chapter 1 (C++ Basics) assessment while working through [LearnCpp.com](https://www.learncpp.com/). The implementation deliberately uses introductory C++ concepts rather than more advanced language features.
