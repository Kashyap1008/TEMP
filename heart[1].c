
#include <stdio.h>

// Function to assess heart disease risk
void assess_risk(int age, int cholesterol, int systolic_bp, int diabetic, int smoke) {
    int risk_score = 0;

    // Validate inputs
    if (age < 0 || cholesterol < 0 || systolic_bp < 0) {
        printf("Invalid input. Please enter positive numbers.\n");
        return;
    }

    // Rule 1: Age is a major factor
    if (age >= 65) {
        risk_score += 3;
    } else if (age >= 45) {
        risk_score += 2;
    } else {
        risk_score += 1;
    }

    // Rule 2: High cholesterol increases risk
    if (cholesterol > 200) {
        risk_score += 2;
    } else {
        risk_score += 1;
    }

    // Rule 3: High blood pressure increases risk
    if (systolic_bp > 140) {
        risk_score += 2;
    } else if (systolic_bp > 120) {
        risk_score += 1;
    }

    // Rule 4: Diabetes is a significant risk factor
    if (diabetic == 1) {
        risk_score += 3;
    }

    // Rule 5: Smoking increases risk
    if (smoke == 1) {
        risk_score += 2;
    }

    // Output the risk assessment
    printf("\n--- Risk Assessment Results ---\n");
    printf("Risk Score: %d\n", risk_score);

    if (risk_score >= 9) {
        printf("Assessment: High Risk. Recommend consulting a specialist immediately.\n");
    } else if (risk_score >= 5) {
        printf("Assessment: Moderate Risk. Recommend lifestyle changes and a check-up.\n");
    } else {
        printf("Assessment: Low Risk. Maintain a healthy lifestyle.\n");
    }
    printf("-------------------------------\n");
}

int main() {
    int age, cholesterol, systolic_bp, diabetic, smoke;

    printf("Welcome to the Simple Heart Disease Risk Predictor\n");
    printf("Please enter the following information:\n");

    printf("Age: ");
    if (scanf("%d", &age) != 1) return 1;

    printf("Cholesterol level (mg/dL): ");
    if (scanf("%d", &cholesterol) != 1) return 1;

    printf("Systolic Blood Pressure (mmHg): ");
    if (scanf("%d", &systolic_bp) != 1) return 1;

    printf("Are you diabetic? (1 for Yes, 0 for No): ");
    if (scanf("%d", &diabetic) != 1 || (diabetic != 0 && diabetic != 1)) {
        printf("Invalid input. Please enter 1 for Yes or 0 for No.\n");
        return 1;
    }

    printf("Do you smoke? (1 for Yes, 0 for No): ");
    if (scanf("%d", &smoke) != 1 || (smoke != 0 && smoke != 1)) {
        printf("Invalid input. Please enter 1 for Yes or 0 for No.\n");
        return 1;
    }

    // Call the function to assess risk
    assess_risk(age, cholesterol, systolic_bp, diabetic, smoke);

    return 0;
}
