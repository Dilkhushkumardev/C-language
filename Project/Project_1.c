// C program for Stone, Paper, Scissor Game
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to implement the game
int game(char you, char computer)
{
  // If both the user and computer choose the same thing
  if (you == computer)
    return -1;

  // If user's choice is stone and computer's choice is paper
  if (you == 's' && computer == 'p')
    return 0;

  // If user's choice is paper and computer's choice is stone
  if (you == 'p' && computer == 's')
    return 1;

  // If user's choice is stone and computer's choice is scissor
  if (you == 's' && computer == 'z')
    return 1;

  // If user's choice is scissor and computer's choice is stone
  if (you == 'z' && computer == 's')
    return 0;

  // If user's choice is paper and computer's choice is scissor
  if (you == 'p' && computer == 'z')
    return 0;

  // If user's choice is scissor and computer's choice is paper
  if (you == 'z' && computer == 'p')
    return 1;

  // Invalid user choice
  return -2;
}

// Driver Code
int main()
{
  int n;
  char you, computer;
  int result;

  // Seed random number generator
  srand((unsigned int)time(NULL));

  // Generate random number in [0, 99]
  n = rand() % 100;

  if (n < 33)
    computer = 's'; // Stone
  else if (n < 66)
    computer = 'p'; // Paper
  else
    computer = 'z'; // Scissor

  printf("\n\n\n\n\t\t\t\tEnter s for STONE, p for PAPER and z for SCISSOR\n\t\t\t\t\t\t\t");

  if (scanf(" %c", &you) != 1)
  {
    printf("\n\n\t\t\t\tInvalid input!\n");
    return 1;
  }
  you = (char)tolower((unsigned char)you);

  result = game(you, computer);

  if (result == -2)
  {
    printf("\n\n\t\t\t\tInvalid choice '%c'! Please enter s, p, or z.\n", you);
    return 1;
  }
  else if (result == -1)
  {
    printf("\n\n\t\t\t\tGame Draw!\n");
  }
  else if (result == 1)
  {
    printf("\n\n\t\t\t\tWow! You have won the game!\n");
  }
  else
  {
    printf("\n\n\t\t\t\tOh! You have lost the game!\n");
  }
  printf("\t\t\t\tYou chose : %c and Computer chose : %c\n", you, computer);

  return 0;
}
