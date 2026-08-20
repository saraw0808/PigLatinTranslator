# Pig Latin Translator (C++)

A console-based program that converts user-entered sentences into Pig Latin, handling vowels, consonant clusters, and the letter "y" as a special case.

## Features

- Converts full sentences (not just single words) word by word
- Handles words starting with vowels by appending `-yay`
- Handles words starting with consonants (including blends like "th" or "st") by rotating leading consonants to the end and appending `-ay`
- Treats "y" as a vowel only when it is not the first letter of the word
- Loops to let the user translate multiple sentences in one session

## Built With

- **C++**
- **CLion** (IDE)

## How to Run

1. Clone the repository:
   ```
   git clone https://github.com/saraw0808/PigLatinTranslator.git
   ```
2. Open the project in CLion (or any C++ IDE)
3. Build and run the program

Alternatively, compile directly with g++:
```
g++ -o piglatin main.cpp
./piglatin
```

## How to Use

1. Enter a sentence when prompted
2. The program prints each word translated into Pig Latin, one at a time
3. Enter `y` when asked to translate another sentence, or anything else to exit

## Example

```
Please enter a sentence:
hello world
ello-hay
orld-way
```

## What I Learned / Implemented

- Manual string parsing without relying on built-in tokenizers, using `substr` to split sentences into words
- Logic to rotate consonant clusters (like "str" or "th") to the end of a word before appending "ay"
- Handling an edge case where "y" acts as a consonant at the start of a word but a vowel elsewhere

## Future Improvements

- Preserve original capitalization and punctuation
- Handle words with apostrophes or hyphens
- Add input validation for empty or blank sentences
