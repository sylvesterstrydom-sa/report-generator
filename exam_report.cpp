#include <iostream>

int main()
{
    int mathMaxMark{150};
    int engMaxMark{100};
    int scienceMaxMark{150};
    int csMaxMark{200};
    int geoMaxMark{100};
    int totalMaxMark{mathMaxMark + engMaxMark + scienceMaxMark + csMaxMark + geoMaxMark};

    std::cout << "====================================" << '\n';
    std::cout << "         EXAM REPORT SYSTEM         " << '\n';
    std::cout << "====================================" << '\n';
    std::cout << '\n';

    std::cout << "Enter Mathematics mark: ";
    int mathMarks{};
    std::cin >> mathMarks;

    std::cout << "Enter English mark: ";
    int engMarks{};
    std::cin >> engMarks;

    std::cout << "Enter Science mark: ";
    int scienceMarks{};
    std::cin >> scienceMarks;

    std::cout << "Enter Computer Science mark: ";
    int csMarks{};
    std::cin >> csMarks;

    std::cout << "Enter Geography mark: ";
    int geoMarks{};
    std::cin >> geoMarks;

    std::cout << '\n';

    std::cout << "Enter coursework percentage: ";
    int courseworkPercentage{};
    std::cin >> courseworkPercentage;
    std::cout << '\n';

    std::cout << "====================================" << '\n';
    std::cout << "            STUDENT REPORT          " << '\n';
    std::cout << "====================================" << '\n';
    std::cout << '\n';

    int mathPercentage{(mathMarks * 100) / mathMaxMark};
    int engPercentage{(engMarks * 100) / engMaxMark};
    int sciencePercentage{(scienceMarks * 100) / scienceMaxMark};
    int csPercentage{(csMarks * 100) / csMaxMark};
    int geoPercentage{(geoMarks * 100) / geoMaxMark};

    std::cout << "Mathematics:      " << mathMarks << '/' << mathMaxMark << " (" << mathPercentage << "%)\n";
    std::cout << "English:          " << engMarks << '/' << engMaxMark << " (" << engPercentage << "%)\n";
    std::cout << "Science:          " << scienceMarks << '/' << scienceMaxMark << " (" << sciencePercentage << "%)\n";
    std::cout << "Computer Science: " << csMarks << '/' << csMaxMark << " (" << csPercentage << "%)\n";
    std::cout << "Geography:        " << geoMarks << '/' << geoMaxMark << " (" << geoPercentage << "%)\n";
    std::cout << '\n';

    int totalMarks{mathMarks + engMarks + scienceMarks + csMarks + geoMarks};
    int examPercentage{(totalMarks * 100) / totalMaxMark};
    int weightedResult{(examPercentage * 80 + courseworkPercentage * 20) / 100};

    std::cout << "------------------------------------" << '\n';
    std::cout << "Total marks: " << totalMarks << '/' << totalMaxMark << '\n';
    std::cout << "Marks lost: " << totalMaxMark - totalMarks << '\n';
    std::cout << "Examination percentage: " << examPercentage << "%\n";
    std::cout << "Coursework percentage: " << courseworkPercentage << "%\n";
    std::cout << '\n';

    std::cout << "Final weighted result: " << weightedResult << "%\n";
    std::cout << "====================================" << '\n';

    return 0;
}