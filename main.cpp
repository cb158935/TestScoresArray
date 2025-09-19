#include <iostream>
#include <array>

using namespace std;

const int len = 10;

int calculate_total (const array<int, len>& scores){
         int total = 0;

         for (int score : scores){
         total += score;
         }
         return total;
}


int main(){
	array <int, len> scores  { 0 };

	cout << "Welcome to the test scores array program!\n\n" << " Please Enter " << len << "scores or -1 to exit..\n\n";
	int score_count = 0;

	while (score_count < scores.size()){
		int score;
		cout << "Please enter score: ";
		cin >> score;

		if(score == -1){
			break;
		}

		scores[score_count] = score;
		score_count++;
	}
	cout << endl;

	int total = calculate_total(scores);
	cout << "Score Count: " << score_count << endl;
	cout << "Score Total: " << total << endl;
}
