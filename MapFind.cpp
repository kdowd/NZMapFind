

#include <iostream>
#include <map>
#include "colors.hpp"


using namespace std;


class QueryCity {
public:
	map<string, int> NZCities{};



	QueryCity()
	{
		NZCities.insert(make_pair("auckland", 1652000));
		NZCities.insert(make_pair("wellington", 434900));
		NZCities.insert(make_pair("timaru", 48500));
		NZCities.insert(make_pair("whanganui", 48700));
		NZCities.insert(make_pair("gisborne", 52100));
		NZCities.insert(make_pair("nelson", 54500));
		NZCities.insert(make_pair("rotorua", 76800));
	}

	void displayAll() {
		for (auto& item : NZCities) {
			cout << colors::bright_green << item.first << " -- " << item.second << colors::reset << endl;
		}
	}

	pair<string, int> getCityInfo(string s) {

		auto found = NZCities.find(s);
		pair<string, int> result{};

		if (found != NZCities.end()) {


			result.first = s;
			result.second = NZCities[s];
		}
		else {
			result.first = s;
			result.second = NULL;

		}

		return result;
	}
};

void showMainQuestion() {
	cout << colors::bright_blue << "Enter the city to search for, or ";
	cout << colors::bright_red << "'*'" << colors::bright_blue << " to view all or enter ";
	cout << colors::bright_red << "'q'" << colors::bright_blue << " to quit.";
	cout << colors::reset << endl;
}
int main()
{
	string userChoice{};
	QueryCity qc;




	do
	{
		showMainQuestion();

		cin >> userChoice;

		// force all to lower case
		for (auto& c : userChoice)
		{
			c = tolower(c);
		}



		if (userChoice == "q") {
			cout << "Bye." << endl;
			exit(0);
		}

		if (userChoice == "*") {
			qc.displayAll();
			continue;


		}

		auto res = qc.getCityInfo(userChoice);

		if (res.second == NULL) {
			cout << "No result found for " << res.first << ", check your spelling." << endl;
		}
		else {
			cout << colors::bright_green << res.first << " -- " << res.second << colors::reset << endl;
		}
	} while (true);


}

