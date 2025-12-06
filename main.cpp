#include <cctype>
#include <cstdlib>
#include <ios>
#include <iostream>
#include <limits>
#include <vector>
using namespace std;

bool next_round() {
  /*
   * Validates user input for next round
   * */
  cout << "New Round? (y/n): ";

  char usr{};
  cin >> usr;
  usr = tolower(usr);

  while (cin.fail() && usr != 'y' && usr != 'n') {
    cout << "Error invalid input Please Try Again" << endl;
    cout << "New Round? (y/n): ";
    cin >> usr;
  }
  if (usr == 'n') {
    return false;
  }
  cin.clear();
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  return true;
}

int main() {

  cout << "Welcome to Command Line Three Card Monte\n\n";

  cout << "Three-Card Monte: Find the queen after the dealer shuffles the "
          "three cards.\n";
  cout << "The dealer shows the cards briefly, mixes them quickly, and you "
          "must pick 1, 2, or 3.\n";
  cout
      << "If you guess the queen's position, you win—if not, the dealer wins!\n"
      << endl;
  srand(time(0));

  const vector<int> card_locations{1, 2, 3};

  bool running = true;

  int round{0};
  int wins{0};
  int streak{0};

  int usr_choice{};
  while (running) {
    round++;
    // Random location  for the queen
    int current_loc = rand() % card_locations.size() + 1;
    cout << "Round: " << round << " Wins: " << wins << " Streak: " << streak
         << '\n';
    cout << "The dealer has hidden the queen\n";

    // Validate input and check if input is between 1-3
    while (true) {
      cout << "Enter a number betwen 1-3 to find the card (enter 4 to quit): ";
      cin >> usr_choice;
      if (!cin.fail() && usr_choice >= 1 && usr_choice <= 4) {
        break;
      }
      cin.clear();
      cin.ignore(numeric_limits<streamsize>::max(), '\n');
      cout << "Invalid input. Try again\n";
    }

    if (usr_choice == 4) {
      cout << "Thanks for Playing\n";
      running = false;
      break;
    }
    if (usr_choice != current_loc) {
      streak = 0;
      cout << "Wrong Guess\n"
           << "The queen was at location: " << current_loc << endl;
    } else {
      streak++;
      wins++;
      cout << "You found the queen!" << endl;
    }

    // Flush the cin buffer
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    running = next_round();
  }

  return 0;
}
