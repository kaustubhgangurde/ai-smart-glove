<div align="center">
  <img src="assets/banner.svg" alt="Project Banner" width="100%">
</div>
# AI-Enabled Smart Glove – Context-Aware Sign Language to Speech

![Prototype](images/Prototype.jpeg)

## Project Overview
The **AI-Enabled Smart Glove** is a wearable device equipped with flex sensors and an IMU to capture hand gestures in real-time. It uses on-device machine learning to classify American Sign Language (ASL) letters with high accuracy. An integration with Google Gemini 2.0 contextualizes letter sequences into grammatically correct sentences, and outputs them as speech via a multi-language TTS engine.

## Motivation
With over 430 million people globally having disabling hearing loss, there is a massive communication gap since 98% of the hearing population cannot read sign language. Manual interpretation is costly, slow, and often inaccessible in real-time. This project aims to bridge that gap with a low-cost, smart wearable solution.

## Problem Statement
Bridging the communication gap for the Deaf and Hard-of-Hearing community requires a system that is fast, accurate, and context-aware. Translating raw letter signs isn't enough; the system must understand context and generate natural, spoken sentences to facilitate seamless communication.

## Objectives
- Capture real-time gesture data using 5 flex sensors and an IMU.
- Train and deploy an edge ML classifier for high-accuracy ASL letter recognition.
- Leverage an LLM (Google Gemini 2.0) to translate letter sequences into natural, contextually correct sentences.
- Provide a responsive Web UI with multi-language text-to-speech output.

## Features
- **Real-Time Classification**: <1ms inference latency per frame.
- **High Accuracy**: 94.7% test-set accuracy on a custom 26-letter ASL dataset.
- **Context-Aware Translation**: Translates raw signed letters into full, grammatically correct sentences using Gemini 2.0.
- **Multilingual TTS**: Output speech in Spanish, Hindi, French, etc.
- **Dashboard UI**: A real-time web display (~100ms polling rate) showing individual finger flexion, IMU data, and translation flow.

## Hardware Used
- **Microcontroller**: ESP32 / Arduino (12-bit ADC, Serial TX)
- **Flex Sensors**: 5 × 2.2" resistive sensors (finger-mounted)
- **IMU**: MPU6050 (Roll, Pitch, Yaw)
- **Glove Base**: Wearable textile glove

## Software Stack
- **Firmware**: C++ (ESP32) for sensor reading and serial transmission
- **Backend**: Python (server.py) for serial reading and ML inference
- **Machine Learning**: Custom scikit-learn classifier (fully local)
- **Frontend**: HTML/JS (display.html) with Web Speech API
- **AI Integration**: Google Gemini 2.0 API

## Dataset
- **Name**: sl_dataset_5_each.csv
- **Details**: 26 ASL letters (A–Z) × 5 samples = 130 self-recorded rows.
- **Features**: 8 features per row (Flex1–5, Roll, Pitch, Yaw).

## Machine Learning Workflow
1. **Data Collection**: Custom script logs 8 values per gesture to CSV.
2. **Feature Extraction**: 8 features (5 flex + 3 IMU) extracted per letter.
3. **Model Training**: A custom Python script trains the scikit-learn classifier from scratch (80/20 train-test split, feature scaling).
4. **Deploy & Infer**: Model saved locally via joblib/pickle and loaded into server.py for offline inference.

## System Architecture
1. **Smart Glove Hardware**: 5 Flex Sensors + MPU6050 -> Analog Voltage.
2. **ESP32**: 12-bit ADC reads data -> Serial TX.
3. **Python Server**: server.py reads serial data -> Extracts Feature Vector.
4. **Custom ML Model**: Classifies ASL Letter + Confidence.
5. **Display UI & Gemini**: display.html concatenates letters -> Gemini API contextualizes -> TTS Output.

## Working Principle
The user wears the glove and performs ASL signs. The ESP32 reads the flex and IMU sensors (~20 Hz) and sends an 8-value feature vector via serial to the Python server. The custom ML model classifies the gesture in <1ms. The predicted letters are sent to the web UI (display.html). Once a sequence is built, the user clicks translate, triggering a call to Gemini 2.0 which generates a corrected sentence. The Web Speech API then reads it aloud.

## Circuit Overview
Please refer to the circuit diagrams and hardware documentation in the /electronics and /hardware folders. 
![Circuit Diagram](images/Circuit_Diagram.jpeg)

## Folder Structure
- /assets - UI/UX assets
- /cad - 3D models (if applicable)
- /dataset - Custom ASL dataset and collection scripts
- /docs - Project documentation
- /electronics - Circuit diagrams and schematics
- /firmware - ESP32 C++ source code
- /hardware - Hardware integration guides
- /images - Diagrams and photographs
- /ml - Custom model training scripts and saved models
- /notebooks - Jupyter notebooks for data analysis
- /research - Background research and references
- /simulation - Simulation models
- /videos - Demonstration videos

## Installation
1. Clone the repository: git clone git@github.com:USERNAME/ai-smart-glove.git
2. Install Python dependencies: pip install -r ml/requirements.txt
3. Flash the ESP32 firmware using PlatformIO or Arduino IDE.
4. Set your Google Gemini API key as an environment variable: export GEMINI_API_KEY="your_key"

## Usage
1. Connect the ESP32 via USB.
2. Run the server: python server.py
3. Open display.html in your web browser.
4. Perform ASL signs while wearing the glove.

## Results
- **94.7% Test-Set Accuracy** on the 20% holdout set.
- **<1ms Inference Latency** per frame.
- **~100ms UI Polling Rate** for real-time responsiveness.
- Successfully generates grammatically correct speech from raw letter signs.

## Future Improvements
- Expand dataset to include dynamic word-level gestures.
- Implement wireless data transmission (Bluetooth/Wi-Fi).
- Enhance the glove's ergonomics and miniaturize the PCB.

## Challenges Faced
- Calibrating 5 individual resistive flex sensors for reliable ADC readings across different users.
- Ensuring low-latency serial communication and UI updates.
- Prompt engineering for Gemini 2.0 to accurately predict intended sentences from noisy letter sequences.

## Applications
- Assistive technology for the Deaf and Hard-of-Hearing.
- VR/AR gesture control.
- Teleoperation and robotics control.

## Gallery
![Display Webpage](images/Display_Webpage.jpeg)
![ASL Letters](images/ASL_Letters.jpeg)

## License
MIT License

## Contact
Team Members:
- Joel Jaba Singh (12326171)
- Kaustubh Vasant Gangurde (12404266)
- Ather Ishfaq Lone (12326027)

