Expo Calculator Project

This repository contains my project for the Software Development course. The main goal was to build a small application and go through the workflow of containerizing it. Then automating tests with CI/CD, and making a basic monitoring.


Project Components and Why We Use Them

1. C Program
The core logic is written in C. It takes input parameters and calculates the exponential value. Using C keeps the calculation fast and lightweight, and it's a good starting point before wrapping it into a container or connecting it to a web interface.

2. Docker
Docker is used to package the app together with its compiler/dependencies into a container. This solves the classic "it works on my machine" problem—anyone can build and run the exact same environment without installing everything manually.

3. GitHub Actions
Workflows build the project and run the test scripts (test-web.sh, etc.) to make sure new changes didn't break anything.
- **Green checkmark:** all builds and tests passed.
- **Red X:** sometjing failed and needs to be checked in  workflow logs.

4. Prometheus (Metrics & Alerts)
Prometheus collects metrics from the running service and checks alerting rules defined in /etc/prometheus/alerts.yml. Two main alerts are configured:
- ExpoWebsiteDown: triggers if the website/service stops responding.
- ExpoManyErrors: triggers when the error rate of calculations goes above the threshold.

This helps catch problems automatically instead of checking the app by hand.

5. Grafana
Grafana connects to Prometheus and visualizes the metrics in an **Expo Calculator** dashboard. It shows calculation counts (ok and error results),whichj makes it easier to see how the app is in real time.



