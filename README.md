# Task Queue Manager (C)

A linked-list FIFO (First-In, First-Out) task queue manager in C with dynamic memory management (`malloc` / `free`), full heap cleanup on exit, and an interactive CLI menu.

## Features

- **Enqueue (`isEkle`):** Allocates a new node and appends a task ID (`isNo`) to the rear of the queue.
- **Dequeue (`isAl`):** Removes the front task, retrieves its ID via pointer, and frees its memory safely.
- **Peek Front & Rear (`ilkIsiGor`, `sonIsiGor`):** Reads the front or rear task ID without removing it.
- **Status & Traversal (`emptyqueue`, `bekleyenIsSayisi`, `listele`):** Checks whether the queue is empty, counts waiting tasks, and prints tasks from front to rear.
- **Memory Cleanup (`temizle`):** Frees all remaining nodes and resets `front` and `rear` to `NULL` before exiting.

## Build and Run

Compile with `gcc`:

    gcc -Wall -Wextra is_kuyrugu.c -o is_kuyrugu

Run the executable:

    ./is_kuyrugu

## Time Complexity

| Operation | Time Complexity |
| :--- | :--- |
| `isEkle` | O(1) |
| `isAl` | O(1) |
| `ilkIsiGor` / `sonIsiGor` | O(1) |
| `emptyqueue` | O(1) |
| `bekleyenIsSayisi` / `listele` / `temizle` | O(n) |
