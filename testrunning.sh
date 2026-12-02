#!/bin/bash
cd ~/Projects/Calculation-of-objective-quality-metrics-on-the-GPU/
cmake -S . -B build
cmake --build build

./build/GPULQ -i0 "Materials/A97_SE_QP1_TT_v1_1920x1080_yuv420p10le.yuv" -i1 "Materials/A97_SE_QP2_TT_v1_1920x1080_yuv420p10le.yuv" -pw 1920 -ph 1080 -r "QMIV.txt" -nf 4 -ml "IVPSNR"