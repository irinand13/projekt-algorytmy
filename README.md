# Sorting Algorithms Project

My first algorithms project, written in C++ as a university project at Wrocław University of Science and Technology.

It implements sorting algorithms and compares their execution time on different data structures, data types and initial data distributions.

## Implemented algorithms

- **Sorting algorithms:** QuickSort (four pivot strategies), Shell sort (two gap sequences) and bucket sort (with insertion sort inside the buckets)
- **Data structures (own implementations)**: array, singly linked list, doubly linked list, stack and binary search tree
- **Data types:** `int`, `float`, `double`, `char`, `std::string`, `unsigned int`

All algorithm work on the array and both linked lists. The stack uses its own QuickSort. For the binary search tree, the operation to measure is building the tree.

## Requirements

- C++17 compiler
- CMake 3.28 or newer
- `libparameters.so` library in the `lib/` directory

## Compilation

```bash
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
```

## Getting started

The program works in two modes:

- **File mode:** the sorting data is loaded from a file.
- **Benchmark mode:** program works on generated data.

  
Example file mode (QuickSort, array, middle pivot, `int`):

```bash
./projekt_algorytmy -f -a 5 -s 0 -p 3 -t 0 -i in.txt -o out.txt
Example benchmark (Dijkstra and Bellman-Ford, 60 vertices, 50% density, 50 repetitions):
```
Example benchmark mode (50 repetitions on 10,000 random integers):
```bash
./projekt_algorytmy -b -a 5 -s 0 -p 3 -t 0 -d 0 -l 10000 -n 50 -r results.csv
```

| Parameter | Meaning |
|---|---|
| `-f, -b, -h` | mode: file, benchmark, help |
| `-a` | algorithm: 4 – bucket, 5 – quick, 6 – Shell |
| `-s` | data structure: 0 – array, 1 – singly linked list, 2 – doubly linked list, 4 – stack, 5 – binary tree |
| `-t` | 	data type: 0 – int, 1 – float, 2 – double, 3 – char, 4 – string, 5 – unsigned int |
| `-p` | 	QuickSort pivot: 0 – random, 1 – left, 2 – right, 3 – middle |
| `-e` | Shell sort gaps:0 – Shell, 1 – Knuth |
| `-d` | data distribution : 0 – random, 1 – ascending, 2 – 50% sorted, 3 – descending|
| `-l` | number of elements |
| `-n` | number of repetitions |
| `-i`, `-o` | input and output file |
| `-r` | 	results file |


## Input file format

The first line contains the number of elements. Each following line contains values.

```
5
4
2
9
1
7
```

## Benchmarks

The PowerShell scripts run the studies with 50 repetitions each.

| Study | Variable parameter | Amount of elements |
|---|---|---|
| `badanie_alfa.ps1` | QuickSort pivots and Shell sort gap sequences | 25,000 elements | 
| A | bucket, quick and Shell sort on the array and linked lists  | 10,000–100,000 elements |
| B | QuickSort with different data distributions | 50,000 elements |
| C | 	QuickSort with different data types | 50,000 elements |
| Omega | different data structures | 10,000 elements |

The results are saved in the Wyniki_Koncowe/ folder. 

## Project structure

```
├── include/          # data structures, sorting algorithms, file handling, runner
├── lib/              # command-line parameter handling
├── src/main.cpp      # entry point
├── Wyniki_Koncowe/   # benchmark results
└── *.ps1             # benchmark scripts
```
