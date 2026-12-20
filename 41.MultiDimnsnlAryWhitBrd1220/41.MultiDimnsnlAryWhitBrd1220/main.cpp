#include<iostream>
#include<string>
using namespace std;


int main() {

	//One dimensional array. Indexes 0,1,2,3
	string questions[] = { "Last Name?","First Name?","Where Born","Earth Flat" };

	//options is the full array (16). options[0] is a sub array and options [0][0] element in sub array.
	//Each a,b,c,d is a value at an index location 0-3
	string options[][4] = { {"a","b","c","d"},{"a","b","c","d"},{"a","b","c","d"},{"a","b","c","d"}};

	char answerKey[] = {'A','D','B','C'};

	//The full array 4 divided by 1 element of that array.
	int size = sizeof(questions) / sizeof(questions[0]);

	//Initialized at cin
	char guess;

	//Set to 0 so we track score as each iteration of loop executes 1-4 possible points.
	int score = 0; 

	for (int i = 0; i < size; i++) {

		//This prints out question 1-4 to the screen during each iteration and then moves to nested loop
		cout << questions[i] << '\n';

		for (int j = 0; j < sizeof(options[0]) / sizeof(options[0][0]); j++) {

			//This displays which sub array program is on 0-3 along with the values at given sub 
			//arrays index locations options 0-3
			cout<<options[i][j]<<endl;

		}

		//This takes place after one full rotation of the nested for loop and options presented.
		//Here we input the user guess.
		cin >> guess;

		//Here we set the guess to accept uppercase inputs.
		guess = toupper(guess);

		//Use an if statement to see if this guess checks out against the answer key.
		if (guess == answerKey[i]) {

			cout << "Correct!" << '\n';

			//Add one point to the storage var score when user answers correctly. This is a tally
			//that will be used at end to figure out % correct expression.
			score++;

		}

		else {

			cout << "Wrong" << endl;

			//This demonstates taht the correct answer lay in the current index location i postion
			//and here within the answer key.
			cout << "The correct answer was: " << answerKey[i] << endl;
		}
	}

	//Here after the outer and so the inner loop has fully executed and collected the information
	//from the quiz we can display the information gathered into a legible form.
	cout << "Total questions: " << size << endl;
	cout << "Total correct" << score << endl;
	cout << "The percentage you got correct: " << (score / (double)size) * 100 << "%" << endl;

	//Example: 3/4 * 100 = 75%


}

/*

i = 0:

options[0][0]
options[0][1]
options[0][2]
options[0][3]

i = 1:

options[1][0]
options[1][1]
options[1][2]
options[1][3]

i = 2:

options[2][0]
options[2][1]
options[2][2]
options[2][3]

i = 3:

options[3][0]
options[3][1]
options[3][2]
options[3][3]
*/