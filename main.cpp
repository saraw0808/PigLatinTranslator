#include <iostream>
#include <string>

using namespace std;

int main() {
    //Initializes variables and declares play again as 'y'
    string playAgain = "y";

    while (playAgain == "y") {
        //Prompts user to enter a sentence
        string sentence;
        string word;
        cout << "Please enter a sentence: " << endl;
        getline(cin, sentence);

        //Converts all letters to lowercase
        for (int i = 0; i < sentence.length(); i++) {
            sentence[i] = tolower(sentence[i]);
        }

        //Add a space letter to the end of the sentence
        sentence.append(" ");

        //Determines if there is a space character
        bool hasSpace = true;

        //While loop to continue if there is a space character
        while (hasSpace) {
            for (int i = 0; i < sentence.length(); i++) {
                if (sentence[i] == ' ') {
                    word = sentence.substr(0, i);
                    break;
                }
            }
            int previous_word_length = word.length();
            //Checks if there is a vowel in front, if so, put -yay at the end
            if (word[0] == 'a' || word[0] == 'e' || word[0] == 'i' || word[0] == 'o' || word[0] == 'u') {
                word += "-yay";
            }
            //Handles the constanants and blends
            else {
                word += "-";
                char first_char = word[0];
                //Variable j is used to check that y is not the first letter so it can then treat it as a vowel later on in the word
                int j = 0;
                while (first_char != 'a' && first_char != 'e' && first_char != 'i' && first_char != 'o' && first_char != 'u' && !(first_char == 'y' && j>0)) {
                    word = word.substr(1, word.length() - 1);
                    word += first_char;
                    first_char = word[0];
                    j++;
                }
                word += "ay";
            }

            //Removes the word from the sentence, creating a new one to loop through. Checks if the length is correct
            if (previous_word_length + 1 < sentence.length()) {
                sentence = sentence.substr(previous_word_length+1, sentence.length());
                hasSpace = true;
            }
            //If there are no words left, there are no spaces, ends the loop
            else {
                hasSpace = false;
            }

            cout << word << endl;
        }

        //Asks user if they want to play again, had to use getline since cin was not working
        cout << "Would you like to play again? Enter 'y' if so. " << endl;
        string answer;
        getline(cin, answer);
        if (answer.length() == 1) {
            playAgain = answer[0];
        }
        else {
            playAgain = answer;
        }

    }

    return 0;
}