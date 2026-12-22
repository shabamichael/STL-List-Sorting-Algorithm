#include <list>
#include <iostream>
using std::list;
using std::cout;


void displayRatings(const list<int>& playerscore)
{
	list<int>::const_iterator it;
	for (it = playerscore.begin(); it != playerscore.end(); it++)
		cout << "Player Score: " << *it << "\n";	
}

void scoreInSortedOrderedList(int newScore, list<int>& playerScore) {
	list<int>::iterator it;
	for(it = playerScore.begin(); it !=playerScore.end() ; it++){
		if (*it > newScore) {
		playerScore.insert(it, newScore);
		return;
		}
	}
	playerScore.push_back(newScore);
}


int main()
{
	list <int> playerScore;
	playerScore.push_back(25);
	playerScore.push_back(59);
	playerScore.push_back(28);
	playerScore.push_back(89);
	playerScore.push_back(250);
	playerScore.push_back(147);
	playerScore.push_back(198);
	playerScore.push_front(188);
	playerScore.push_front(47);


	list<int>lowerScore; //1-125
	list<int>highScore;  //126-250

	//pointer / iterator
	list<int>::iterator it;
	for (it = playerScore.begin(); it != playerScore.end(); it++) {
		int score = *it;
		if (score >= 1 && score <= 125) {
			//lowerScore.push_back(score);
			scoreInSortedOrderedList(score, lowerScore);
		}
		else if (score >= 126 && score <= 250)
			//highScore.push_back(score);
			scoreInSortedOrderedList(score, highScore);

	}
	cout << "Low Score : \n";
	displayRatings(lowerScore);
	cout << "\nHigh Score :\n";
	displayRatings(highScore);
		
	return 0;
}