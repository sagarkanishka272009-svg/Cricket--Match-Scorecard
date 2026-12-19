#include <stdio.h>
#include <string.h>

#define MAX_BATSMEN 11

typedef struct {
    char name[30];
    int runs;
    int balls;
    int fours;
    int sixes;
    float strikeRate;
} Batsman;

Batsman team[MAX_BATSMEN];
int count = 0;

void calculateStrikeRate(int index) {
    if (team[index].balls > 0) {
        team[index].strikeRate =
            ((float)team[index].runs / team[index].balls) * 100.0f;
    } else {
        team[index].strikeRate = 0.0f;
    }
}

void addBatsman(void) {
    if (count >= MAX_BATSMEN) {
        printf("Team already has 11 batsmen.\\n");
        return;
    }

    printf("Enter batsman name: ");
    scanf(" %29[^\\n]", team[count].name);

    team[count].runs = 0;
    team[count].balls = 0;
    team[count].fours = 0;
    team[count].sixes = 0;
    team[count].strikeRate = 0.0f;

    count++;
    printf("Batsman added successfully.\\n");
}

void recordDelivery(void) {
    int number, runs;

    if (count == 0) {
        printf("Add a batsman first.\\n");
        return;
    }

    printf("Enter batsman number (1-%d): ", count);
    scanf("%d", &number);

    if (number < 1 || number > count) {
        printf("Invalid batsman number.\\n");
        return;
    }

    printf("Runs scored on this legal delivery (0, 1, 2, 3, 4 or 6): ");
    scanf("%d", &runs);

    if (runs != 0 && runs != 1 && runs != 2 &&
        runs != 3 && runs != 4 && runs != 6) {
        printf("Invalid delivery runs.\\n");
        return;
    }

    number--;

    team[number].balls++;
    team[number].runs += runs;

    if (runs == 4) {
        team[number].fours++;
    } else if (runs == 6) {
        team[number].sixes++;
    }

    calculateStrikeRate(number);
    printf("Delivery recorded successfully.\\n");
}

void displayScorecard(void) {
    int i;

    if (count == 0) {
        printf("No batsmen have been added.\\n");
        return;
    }

    printf("\\n%-4s %-20s %6s %6s %6s %6s %10s\\n",
           "No.", "Batsman", "Runs", "Balls", "4s", "6s", "Strike Rate");
    printf("-----------------------------------------------------------------\\n");

    for (i = 0; i < count; i++) {
        printf("%-4d %-20s %6d %6d %6d %6d %10.2f\\n",
               i + 1, team[i].name, team[i].runs, team[i].balls,
               team[i].fours, team[i].sixes, team[i].strikeRate);
    }
}

void displayTeamSummary(void) {
    int i, totalRuns = 0, totalBalls = 0;

    for (i = 0; i < count; i++) {
        totalRuns += team[i].runs;
        totalBalls += team[i].balls;
    }

    printf("\\nTeam total runs: %d\\n", totalRuns);
    printf("Total balls faced: %d\\n", totalBalls);
}

void displayTopScorer(void) {
    int i, top = 0;

    if (count == 0) {
        printf("No batsmen have been added.\\n");
        return;
    }

    for (i = 1; i < count; i++) {
        if (team[i].runs > team[top].runs) {
            top = i;
        }
    }

    printf("\\nTop run-scorer: %s\\n", team[top].name);
    printf("Runs: %d\\n", team[top].runs);
}

int main(void) {
    int choice;

    do {
        printf("\\n===== CRICKET MATCH SCORECARD =====\\n");
        printf("1. Add Batsman\\n");
        printf("2. Record Delivery\\n");
        printf("3. Display Scorecard\\n");
        printf("4. Team Summary\\n");
        printf("5. Top Run-Scorer\\n");
        printf("6. Exit\\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBatsman();
                break;
            case 2:
                recordDelivery();
                break;
            case 3:
                displayScorecard();
                break;
            case 4:
                displayTeamSummary();
                break;
            case 5:
                displayTopScorer();
                break;
            case 6:
                printf("Exiting scorecard. Thank you!\\n");
                break;
            default:
                printf("Invalid choice. Please try again.\\n");
        }
    } while (choice != 6);

    return 0;
}