#include <iostream>

using namespace std;

class WeatherRecord
{
private:
    string day;
    double temperature;
    int humidity;
public:
    WeatherRecord(string d, double t, int h)
    {
        day = d;
        temperature = t;
        humidity = h;
    }
	string getDay() { 
        return day;
    }
    double getTemperature() { 
        return temperature;
	}
    int getHumidity() { 
        return humidity;
	}
    void setDay(string d) { 
        day = d;
	}
    void setTemperature(double t) { 
        temperature = t;
    }
    void setHumidity(int h) { 
        humidity = h;
	}
};

int main() {

    int menu = 0;
    WeatherRecord arr[5] = {WeatherRecord("", 0.0, 0), WeatherRecord("", 0.0, 0), WeatherRecord("", 0.0, 0), WeatherRecord("", 0.0, 0), WeatherRecord("", 0.0, 0)};
    cout << "\nWelcome to the Weather Data Logger!" << endl;
    cout << "\nPlease be aware that all weather data entered will be stored in memory and will not be saved to a file.\n\nIf you exit the program, all logged data will be lost." << endl;

    while (menu != 5) {

        if (menu == 0) {
            cout << "\nPlease select the number associated with the action you would like to take:" << endl;
            cout << "\n1. Add" << endl;
            cout << "\n2. List" << endl;
            cout << "\n3. Search" << endl;
            cout << "\n4. Highest Temperature" << endl;
            cout << "\n5. Exit" << endl;
            cout << "\nEnter your selection: ";
            cin >> menu;
            while (menu < 1 || menu > 5) {
                cout << "\nInvalid selection. Please enter a number between 1 and 5: " << endl;
                cin >> menu;
            }
        }

        if (menu == 1) {
			cout << "\n\nSelect which index you would like to add data to (1-5): ";
            int index;
            cin >> index;
            while (index < 1 || index > 5) {
                cout << "\nInvalid selection. Please enter a number between 1 and 5: " << endl;
                cin >> index;
            }
            index--; // Adjust for 0-based index
            string day;
            double temperature;
            int humidity;
            cout << "\nEnter the date (Month/Day/Year): ";
            cin >> day;
            cout << "\nEnter the temperature (Fahrenheit): ";
            cin >> temperature;
            cout << "\nEnter the humidity (%): ";
            cin >> humidity;
            arr[index].setDay(day);
            arr[index].setTemperature(temperature);
            arr[index].setHumidity(humidity);
            menu = 0;
        }

        if (menu == 2) {
			for (int i = 0; i < 5; i++) {
                if (arr[i].getDay() != "") {
                    cout << "\nIndex " << (i + 1) << ": " << arr[i].getDay() << ", " << arr[i].getTemperature() << " F, " << arr[i].getHumidity() << "% humidity" << endl;
                }
                else {
                    cout << "\nIndex " << (i + 1) << ": No data available" << endl;
                }
            }
            menu = 0;
        }

        if (menu == 3) {
			string searchDay;
			cout << "\n\nEnter the date you would like to search for (Month/Day/Year): ";
			cin >> searchDay;
			bool recordFound = false;
            for (int i = 0; i < 5; i++) {
                if (arr[i].getDay() == searchDay) {
                    cout << "\nIndex " << (i + 1) << ": " << arr[i].getDay() << ", " << arr[i].getTemperature() << " F, " << arr[i].getHumidity() << "% humidity" << endl;
					recordFound = true;
                }
				else if (i == 4 && !recordFound) {
                    cout << "\nNo records found for " << searchDay << "." << endl;
                }
			}
            menu = 0;
        }

        if (menu == 4) {
            double highestTemp;
            for (int i = 0; i < 5; i++) {
                if (arr[i].getDay() != "") {
                    if (i == 0 || arr[i].getTemperature() > highestTemp) {
                        highestTemp = arr[i].getTemperature();
                    }
                }
			}
			cout << "\nThe highest temperature recorded is: " << highestTemp << " F" << endl;
            menu = 0;
        }

        if (menu == 5) {
            cout << "\n\nExiting the Weather Data Logger. Goodbye!" << endl;
		}
    }
    return 0;
}
