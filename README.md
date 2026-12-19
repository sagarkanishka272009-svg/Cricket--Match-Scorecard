# Cricket Match Scorecard & Batting Strike Rate

## What the project does
This C program maintains a batting scorecard for a cricket team. It stores details for up to 11 batsmen and records runs scored on legal deliveries.

For each batsman, it stores name, runs, balls faced, fours, sixes, and batting strike rate. The program displays the scorecard, team total runs and balls faced, and the top run-scorer.

## How to compile and run
Using GCC:

```bash
gcc main.c -o cricket_scorecard
./cricket_scorecard
```

On Windows Command Prompt:

```bash
gcc main.c -o cricket_scorecard.exe
cricket_scorecard.exe
```

## Sample input and output
Example: Add one batsman named Arjun, record a four, then display the scorecard.

```text
Enter your choice: 1
Enter batsman name: Arjun
Batsman added successfully.

Enter your choice: 2
Enter batsman number (1-1): 1
Runs scored on this legal delivery (0, 1, 2, 3, 4 or 6): 4
Delivery recorded successfully.

Team total runs: 4
Total balls faced: 1
Top run-scorer: Arjun
Runs: 4
```

## Validation
- Maximum of 11 batsmen.
- Invalid batsman numbers and delivery-run values are rejected.
- Strike rate is set to 0 when no balls have been faced, preventing division by zero.
- Fours and sixes are counted from the runs scored on each legal delivery.