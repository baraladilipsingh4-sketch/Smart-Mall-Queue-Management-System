# Smart Mall Queue Management System

A console-based C application that simulates and manages customer queues across multiple billing counters in a shopping mall.

## Features
- **Automatic Shortest-Queue Assignment:** Assigns incoming customers to the counter with the fewest waiting customers.
- **Customer Processing:** Serves and removes the next customer in line from a selected counter.
- **Live Queue Display:** Displays the current customer lineup across all 3 counters in real time.

## How to Run
1. Compile the program using GCC:
   ```bash
   gcc Smart-Mall-Queue-Management-System.c -o mall_queue
