#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Scrabble letter values
int points[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int score(string word);

int main(void)
{
    // Get input from both players
    string player1 = get_string("Player 1: ");
    string player2 = get_string("Player 2: ");

    // Calculate scores for both players; punctuation and spaces are ignored in the score function
    int score1 = score(player1);
    int score2 = score(player2);

    // Determine and print the winner
    if (score1 > score2)
    {
        printf("Player 1 wins!\n");
    }
    else if (score2 > score1)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }

    return 0;
}

// Function to calculate the score of a word
int score(string word)
{
    int total = 0;
    // Iterate over each character in the word
    for (int i = 0, n = strlen(word); i < n; i++)
    {
        char c = tolower(word[i]); // Convert character to lowercase for uniformity
        if (isalpha(c)) // Process only alphabetical characters, ignore punctuation and spaces
        {
            total += points[c - 'a'];  // Use the character's alphabetical index to add points
        }
    }
    return total; // Return the total score for the word

