# Simple Addition Program

Write the code for addition.

## Overview
This C++ program reads a basic arithmetic expression from standard input in the format:
```

<integer> + <integer>

```
It parses the input, performs the addition, and outputs the result.

## How It Works
1. Reads the entire line of input using `std::getline`.
2. Parses the input into two integers (`a`, `b`) and an operator (`op`) using `std::istringstream`.
3. Supports the `+` operator only.
4. Outputs the sum of the two integers.

## Example
**Input:**
```

1 + 1

```
**Output:**
```

2

````

## Compilation
```bash
g++ main.cpp -o addition
````

## Execution

```bash
./addition
```

Then type the expression:

```
5 + 7
```

**Output:**

```
12
```


```
```
