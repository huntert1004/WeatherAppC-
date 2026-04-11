#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

void logWeatherData(vector<unordered_map<string, int>>& weatherData) {
    // Collects user input for a single day's weather, validates each field,
    // then appends the entry to the provided container.
    int month, day, year, temperature, humidity, precipitation;

    cout << "\n\nEnter the month (1-12): ";
    cin >> month;
    while (month < 1 || month > 12) {
        cout << "\n\nInvalid month. Please enter a number between 1 and 12: ";
        cin >> month;
    }

    cout << "\n\nEnter the day (1-31): ";
    cin >> day;
    while (day < 1 || day > 31) {
        cout << "\n\nInvalid day. Please enter a number between 1 and 31: ";
        cin >> day;
    }

    cout << "\n\nEnter the year: ";
    cin >> year;
    while (year < 1900) {
        cout << "\n\nInvalid year. Please enter a year in the 20th Century onwards: ";
        cin >> year;
    }

    cout << "\n\nEnter the temperature (Fahrenheit): ";
    cin >> temperature;
    while (temperature < -100 || temperature > 200) {
        cout << "\n\nInvalid temperature. Please enter a number between -100 and 200: ";
        cin >> temperature;
    }

    cout << "\n\nEnter the humidity (%): ";
    cin >> humidity;
    while (humidity < 0 || humidity > 100) {
        cout << "\n\nInvalid humidity. Please enter a number between 0 and 100: ";
        cin >> humidity;
    }

    cout << "\n\nEnter the precipitation (mm): ";
    cin >> precipitation;
    while (precipitation < 0) {
        cout << "\n\nInvalid precipitation. Please enter a non-negative number: ";
        cin >> precipitation;
    }

    unordered_map<string, int> dataEntry;
    dataEntry["month"] = month;
    dataEntry["day"] = day;
    dataEntry["year"] = year;
    dataEntry["temperature"] = temperature;
    dataEntry["humidity"] = humidity;
    dataEntry["precipitation"] = precipitation;
    weatherData.push_back(dataEntry);

    cout << "\n\nWeather data logged successfully!" << endl;
}

void editWeatherData(vector<unordered_map<string, int>>& weatherData) {
    int menu = 0;
    if (weatherData.empty()) {
        cout << "\n\nNo weather data logged yet." << endl;
        return;
    }

    int index;
    int edit;
    int month, day, year, temperature, humidity, precipitation;

    while (menu != 2) {

        cout << "\n\nWould you like to edit an entry or return to the main menu?" << endl;
        cout << "\n1. Edit an entry" << endl;
        cout << "\n2. Return to main menu" << endl;
        cout << "\nEnter your selection: ";

        cin >> menu;
        while (menu < 1 || menu > 2) {
            cout << "\n\nInvalid selection. Please enter 1 or 2: ";
            cin >> menu;
        }

        if (menu == 1) {
            cout << "\n\nDays with Logged Weather Data:" << endl;

            for (size_t i = 0; i < weatherData.size(); ++i) {
                const auto& entry = weatherData[i];
                cout << "Index: " << i << " | Date: " << entry.at("month") << "/" << entry.at("day") << "/" << entry.at("year") << endl;
            }

            cout << "\n\nEnter the index of the weather data entry you want to edit (starting from 0): ";

            cin >> index;
            while (index < 0 || index >= weatherData.size()) {
                cout << "\n\nInvalid index. Please enter a number between 0 and " << weatherData.size() - 1 << ": ";
                cin >> index;
            }

            cout << "\n\nSelected Entry: Date: " << weatherData[index].at("month") << "/" << weatherData[index].at("day") << "/" << weatherData[index].at("year") << endl;
            cout << "\n\nWhat would you like to edit?" << endl;
            cout << "\n1. Date" << endl;
            cout << "\n2. Temperature" << endl;
            cout << "\n3. Humidity" << endl;
            cout << "\n4. Precipitation" << endl;
            cout << "\nEnter your selection: ";

            cin >> edit;
            while (edit < 1 || edit > 4) {
                cout << "\n\nInvalid selection. Please enter a number between 1 and 4: " << endl;
                cin >> edit;
            }

            if (edit == 1) {

                cout << "\n\nEnter the new month (1-12): ";

                cin >> month;
                while (month < 1 || month > 12) {
                    cout << "\n\nInvalid month. Please enter a number between 1 and 12: " << endl;
                    cin >> month;
                }

                cout << "\n\nEnter the new day (1-31): ";

                cin >> day;
                while (day < 1 || day > 31) {
                    cout << "\n\nInvalid day. Please enter a number between 1 and 31: " << endl;
                    cin >> day;
                }

                cout << "\n\nEnter the new year: ";

                cin >> year;
                while (year < 1900) {
                    cout << "\n\nInvalid year. Please enter a year in the 20th Century onwards: " << endl;
                    cin >> year;
                }

                weatherData[index]["month"] = month;
                weatherData[index]["day"] = day;
                weatherData[index]["year"] = year;
                menu = 0;
            }

            else if (edit == 2) {

                cout << "\n\nEnter the new temperature (°F): ";

                cin >> temperature;
                while (temperature < -100 || temperature > 200) {
                    cout << "\n\nInvalid temperature. Please enter a number between -100 and 200: " << endl;
                    cin >> temperature;
                }

                weatherData[index]["temperature"] = temperature;
                menu = 0;
            }

            else if (edit == 3) {

                cout << "\n\nEnter the new humidity (%): ";

                cin >> humidity;
                while (humidity < 0 || humidity > 100) {
                    cout << "\n\nInvalid humidity. Please enter a number between 0 and 100: " << endl;
                    cin >> humidity;
                }

                weatherData[index]["humidity"] = humidity;
                menu = 0;
            }

            else if (edit == 4) {

                cout << "\n\nEnter the new precipitation (mm): ";

                cin >> precipitation;
                while (precipitation < 0) {
                    cout << "\n\nInvalid precipitation. Please enter a non-negative number: " << endl;
                    cin >> precipitation;
                }

                weatherData[index]["precipitation"] = precipitation;
                menu = 0;
            }
        }
    }
}

int main() {

    int menu = 0;
    vector<unordered_map<string, int>> weatherData;
    cout << "\nWelcome to the Weather Data Logger!" << endl;
    cout << "\nPlease be aware that all weather data entered will be stored in memory and will not be saved to a file.\n\nIf you exit the program, all logged data will be lost." << endl;

    while (menu != 5) {

        if (menu == 0) {
            cout << "\n Please select the number associated with the action you would like to take:" << endl;
            cout << "\n1. Log new weather data" << endl;
            cout << "\n2. View logged weather data" << endl;
            cout << "\n3. Clear logged weather data" << endl;
            cout << "\n4. Edit logged weather data" << endl;
            cout << "\n5. Exit" << endl;
            cout << "\nEnter your selection: ";
            cin >> menu;
            while (menu < 1 || menu > 5) {
                cout << "\nInvalid selection. Please enter a number between 1 and 5: " << endl;
                cin >> menu;
            }
        }

        if (menu == 1) {
            // Moved input + validation into logWeatherData
            logWeatherData(weatherData);
            menu = 0;
        }

        if (menu == 2) {
            if (weatherData.empty()) {
                cout << "\n\nNo weather data logged yet." << endl;
            } else {
                cout << "\n\nLogged Weather Data:" << endl;
                for (const auto& entry : weatherData) {
                    cout << "Date: " << entry.at("month") << "/" << entry.at("day") << "/" << entry.at("year") << endl;
                    cout << " | Temperature: " << entry.at("temperature") << " Degrees Fahrenheit" << endl;
                    cout << " | Humidity: " << entry.at("humidity") << "%" << endl;
                    cout << " | Precipitation: " << entry.at("precipitation") << " mm" << endl;
                }
            }
            menu = 0;
        }

        if (menu == 3) {
            weatherData.clear();
            cout << "\n\nAll logged weather data has been cleared." << endl;
            menu = 0;
        }

        if (menu == 4) {
            editWeatherData(weatherData);
            menu = 0;
        }

        if (menu == 5) {
            cout << "\n\nExiting the Weather Data Logger. Goodbye!" << endl;
		}
    }
    return 0;
}
