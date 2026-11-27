# Quiz and Score Management System


## Project Details

Team Name: Helix Coders
Batch: 21
Problem Number: 10
Programming Language: C

## Team Members

1. Ishaan Gupta
2. Chalangandla Sree
3. Vinit


## Project Objectives

1. To develop a simple quiz application using C.
2. To display 10 multiple-choice questions.
3. To calculate scores and percentages automatically.
4. To evaluate participant performance.
5. To maintain participant score history.
6. To identify the highest-scoring participant.

## Project Features

1. Menu-driven quiz management system.
2. Ten C programming MCQ questions.
3. Four options for each question.
4. Automatic score calculation.
5. Percentage and performance category.
6. Score history for multiple participants.
7. Leaderboard displaying the top scorer.
8. Input validation for quiz answers.

## Algorithm

Step 1: Start the program.

Step 2: Initialize questions, options,
correct answers and player records.

Step 3: Display the main menu.

Step 4: Accept the user's choice.

Step 5: If Start Quiz is selected:
- Enter participant name.
- Initialize score = 0.
- Display 10 MCQ questions.
- Accept and check each answer.
- Increase score for correct answers.
- Calculate percentage.
- Display performance category.
- Save participant name and score.

Step 6: If Instructions is selected,
display quiz rules.

Step 7: If Score History is selected,
display previous scores.

Step 8: If Leaderboard is selected,
display the highest scorer.

Step 9: Return to the main menu.

Step 10: If Exit is selected,
terminate the program.

## C Programming Concepts Used

1. Variables and Data Types - To store scores, choices, answers and percentages.

2. Arrays - To store questions, options, correct answers and participant scores.

3. Loops - for, while and do-while loops are used to display questions, validate answers and repeat the menu.

4. Conditional Statements - if and else statements are used to check answers and evaluate performance.

5. Switch Case - To handle different menu options.

6. Input and Output - scanf() and printf() are used to accept input and display results.

7. Strings - To store participant names and quiz questions.

8. Operators - Arithmetic, relational and logical operators are used for calculations and conditions.


## How to Compile and Run

1. Install Visual Studio Code and GCC compiler.

2. Open the Quiz_Management_System folder in VS Code.

3. Open the terminal using Ctrl + `.

4. Compile the C program using:

   gcc quiz_management.c -o quiz_management

5. Run the program using:

   .\quiz_management.exe

6. The main menu will appear.

7. Select option 1 to start the quiz.

8. Enter your name and answer all 10 questions.

9. View your final score, percentage and performance.

10. Use the main menu to view score history, leaderboard or exit.



## Sample Test Cases

### Test Case 1: All Correct Answers

Input:
Name: Ishaan
Answers: 2 3 2 3 4 2 1 3 4 2

Expected Output:
Score: 10/10
Percentage: 100.00%
Performance: Excellent

### Test Case 2: Five Correct Answers

Input:
Name: Sree
Answers: 2 3 2 3 4 1 2 1 1 1

Expected Output:
Score: 5/10
Percentage: 50.00%
Performance: Average

### Test Case 3: All Wrong Answers

Input:
Name: Vinit
Answers: 1 1 1 1 1 1 2 1 1 1

Expected Output:
Score: 0/10
Percentage: 0.00%
Performance: Needs Improvement

### Test Case 4: Invalid Answer

Input:
Enter answer (1-4): 5

Expected Output:
Enter 1 to 4:

### Test Case 5: Score History

Input:
Select menu option 3

Expected Output:
Ishaan - 10/10
Sree - 5/10
Vinit - 0/10

### Test Case 6: Leaderboard

Input:
Select menu option 4

Expected Output:
Top Player: Ishaan
Highest Score: 10/10


## Testing Results

The Quiz and Score Management System was
tested using different inputs.

The following features were tested:

1. Quiz questions and answers
2. Score calculation
3. Percentage calculation
4. Performance evaluation
5. Score history
6. Leaderboard
7. Invalid answer handling
8. Exit option

Result: The program executed successfully
during testing.