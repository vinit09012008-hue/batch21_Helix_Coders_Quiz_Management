#include <stdio.h>

int main()
{
    int choice, answer, score, i, j;
    int correct[10] = {2, 3, 2, 3, 4, 2, 1, 3, 4, 2};
    int scores[100];
    int count = 0;
    int highest, position;
    float percentage;

    char name[50];
    char names[100][50];

    char questions[10][100] = {
        "Who developed C language?",
        "Which symbol ends a C statement?",
        "Which function displays output?",
        "Which loop executes at least once?",
        "Format specifier for int?",
        "Which operator gives remainder?",
        "Array indexing starts from?",
        "Which keyword exits a loop?",
        "Which header declares printf()?",
        "Which operator compares equality?"
    };

    char options[10][4][50] = {
        {"James Gosling", "Dennis Ritchie",
         "Bjarne Stroustrup", "Guido van Rossum"},

        {":", ",", ";", "."},

        {"scanf()", "printf()", "main()", "getchar()"},

        {"for", "while", "do-while", "None"},

        {"%f", "%c", "%s", "%d"},

        {"/", "%", "*", "+"},

        {"0", "1", "-1", "2"},

        {"stop", "exit", "break", "continue"},

        {"math.h", "string.h", "stdlib.h", "stdio.h"},

        {"=", "==", "!=", ">="}
    };

    do
    {
        printf("\n==============================\n");
        printf("   QUIZ MANAGEMENT SYSTEM\n");
        printf("==============================\n");

        printf("1. Start Quiz\n");
        printf("2. Instructions\n");
        printf("3. Score History\n");
        printf("4. Leaderboard\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        if(scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            return 0;
        }

        switch(choice)
        {
            case 1:

                if(count >= 100)
                {
                    printf("Player limit reached!\n");
                    break;
                }

                printf("\nEnter your name: ");
                scanf(" %49s", name);

                score = 0;

                printf("\nWelcome %s!\n", name);

                for(i = 0; i < 10; i++)
                {
                    printf("\nQ%d. %s\n",
                           i + 1, questions[i]);

                    for(j = 0; j < 4; j++)
                    {
                        printf("%d. %s\n",
                               j + 1, options[i][j]);
                    }

                    printf("Enter answer (1-4): ");
                    if(scanf("%d", &answer) != 1)
                    {
                        printf("Invalid input!\n");
                        return 0;
                    }

                    while(answer < 1 || answer > 4)
                    {
                        printf("Enter 1 to 4: ");
                        if(scanf("%d", &answer) != 1)
                        {
                            printf("Invalid input!\n");
                            return 0;
                        }
                    }

                    if(answer == correct[i])
                    {
                        printf("Correct!\n");
                        score++;
                    }
                    else
                    {
                        printf("Wrong! Correct option: %d\n",
                               correct[i]);
                    }
                }

                percentage = score * 10.0f;

                printf("\n===== FINAL RESULT =====\n");
                printf("Name: %s\n", name);
                printf("Score: %d/10\n", score);
                printf("Percentage: %.2f%%\n", percentage);

                if(percentage >= 80)
                    printf("Performance: Excellent\n");
                else if(percentage >= 60)
                    printf("Performance: Good\n");
                else if(percentage >= 40)
                    printf("Performance: Average\n");
                else
                    printf("Performance: Needs Improvement\n");

                scores[count] = score;

                for(i = 0; name[i] != '\0'; i++)
                {
                    names[count][i] = name[i];
                }

                names[count][i] = '\0';
                count++;

                break;

            case 2:
                printf("\n===== INSTRUCTIONS =====\n");
                printf("1. Total 10 questions.\n");
                printf("2. Each question has 4 options.\n");
                printf("3. Correct answer gives 1 mark.\n");
                printf("4. No negative marking.\n");
                printf("5. Maximum score is 10.\n");
                break;

            case 3:
                printf("\n===== SCORE HISTORY =====\n");

                if(count == 0)
                    printf("No scores available.\n");

                for(i = 0; i < count; i++)
                {
                    printf("%s - %d/10\n",
                           names[i], scores[i]);
                }

                break;

            case 4:
                printf("\n===== LEADERBOARD =====\n");

                if(count == 0)
                {
                    printf("No scores available.\n");
                    break;
                }

                highest = scores[0];
                position = 0;

                for(i = 1; i < count; i++)
                {
                    if(scores[i] > highest)
                    {
                        highest = scores[i];
                        position = i;
                    }
                }

                printf("Top Player: %s\n",
                       names[position]);
                printf("Highest Score: %d/10\n",
                       highest);

                break;

            case 5:
                printf("\nThank you for playing!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 5);

    return 0;
}