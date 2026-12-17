# Semester Tracker

A terminal program in C++ that tracks my Spring 2027 classes and grades and calculates my averages.

I'm building it one version at a time to learn C++ before my Object-Oriented Programming in C++ course. Each version adds one new concept, and the commit history shows how the project grew.

## Build and run

Requires a C++17 compiler (clang++ or g++).

```
clang++ -std=c++17 tracker.cpp -o tracker
./tracker
```

On a Mac, if `clang++` isn't installed, run `xcode-select --install` first.

## Roadmap

| Version | Feature | C++ concepts | Status |
|---|---|---|---|
| 1 | One class, one grade, printed result | Types, variables, output, integer division, casting | Done |
| 2 | Enter your own grades | Input, `if`, loops | In progress |
| 3 | Split the code into pieces | Functions, references | Planned |
| 4 | Many grades and many classes | `std::vector`, pointers | Planned |
| 5 | A `Course` class | Classes, constructors, `private` | Planned |
| 6 | Weighted exams, homework, and projects | Inheritance, polymorphism | Planned |
| 7 | Grades saved between runs | File reading and writing | Planned |
| 8 | Graphical interface | A GUI library (Dear ImGui or Qt) | Planned |

## What I've learned

**Version 1**

- Dividing an `int` by an `int` drops the decimal part, so `17 / 20` gives `0`, not `0.85`.
- Storing the answer in a `double` doesn't fix that, because the right side is calculated first.
- Casting one value before the division, as in `static_cast<double>(earned) / possible`, makes C++ do decimal division.
- `=` assigns a value, and `==` compares two values.

## Author

Juwan Johnson Jr. , Computer Science, Delaware State University