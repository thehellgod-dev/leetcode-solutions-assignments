//2469. Convert the Temperature

double toKelvin(double celsius) {
    return celsius + 273.15;
}

double toFahrenheit(double celsius) {
    return celsius * 1.80 + 32.00;
}

double* convertTemperature(double celsius, int* returnSize) {
    double kelvin = toKelvin(celsius);
    double fahrenheit = toFahrenheit(celsius);

    double* ans = (double*)malloc(2 * sizeof(double));
    ans[0] = kelvin;
    ans[1] = fahrenheit;
    *returnSize = 2;

    return ans;
}
