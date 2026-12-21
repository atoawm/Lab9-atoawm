#include <iostream>
using namespace std;

int main() {
  char rank;
  cout << "Input your rank: ";
  cin >> rank;

  int tier = 0;
  if (rank == 'S') tier = 5;
  else if (rank == 'A') tier = 4;
  else if (rank == 'B') tier = 3;
  else if (rank == 'C') tier = 2;
  else if (rank == 'D') tier = 1;

  if (tier >= 5) cout << "You have received Super Ultra Rare Unit!!!\n";
  if (tier >= 4) cout << "You have received 5 gems.\n";
  if (tier >= 3) cout << "You have received 1 gems.\n";
  if (tier >= 2) cout << "You have received 2000 coins.\n";
  if (tier >= 1) cout << "You have received very KAK items.\n";

  return 0;
}