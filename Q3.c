#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 1000

// Function to convert a string to lowercase for case-insensitive comparison
void toLowerCase(char *str) {
    for (int i = 0; str[i]; i++) {
        str[i] = tolower(str[i]);
    }
}

// Function to count word frequencies in a paragraph
void countWordFrequency(char *str) {
    char words[MAX][MAX];
    int freq[MAX];
    int wordCount = 0;
    
    // Split the paragraph into words
    char *token = strtok(str, " ,.!?\n\t\r");
    
    while (token != NULL) {
        toLowerCase(token);
        
        // Check if the word is already in the list
        int found = 0;
        for (int i = 0; i < wordCount; i++) {
            if (strcmp(words[i], token) == 0) {
                freq[i]++;
                found = 1;
                break;
            }
        }
        
        // If not found, add the word to the list
        if (!found) {
            strcpy(words[wordCount], token);
            freq[wordCount] = 1;
            wordCount++;
        }
        
        token = strtok(NULL, " ,.!?\n\t\r");
    }
    
    // Print the word frequencies
    printf("\nWord Frequencies:\n");
    for (int i = 0; i < wordCount; i++) {
        printf("%s: %d\n", words[i], freq[i]);
    }
}

int main() {
    char paragraph[MAX];
    
    // Get the paragraph from the user
    printf("Enter a paragraph:\n");
    fgets(paragraph, sizeof(paragraph), stdin);
    
    // Count the word frequencies
    countWordFrequency(paragraph);
    
    return 0;
}
