#pragma once

#include "CommonDef.h"
#include <string>
#include <vector>

class xApp {
public:
    struct CommandLineOptions {
        std::string refFile         = "~/Materials/A97_SJ_QP1_TT_v0_1920x1080_yuv420p10le.yuv";
        std::string testFile        = "~/Materials/A97_SJ_QP2_TT_v0_1920x1080_yuv420p10le.yuv";
        std::string outputFile      = "QMIV.txt";
        int32       numberOfFrames  = -1;
        int32       PictureWidth    = 1920;
        int32       PictureHeight   = 1080;
        int32       BitDepth        = 10;
        int32       ChromaFormat    = 444;
        std::string ListOfMetrics   = "PSNR";
    };

    static void printUsage(const char* programName);
    static bool parseCommandLine(std::vector<std::string> args, CommandLineOptions& options, std::string& error);
    static bool outputMetricsToFile(const std::string& outputFile, const CommandLineOptions& options, const std::string& metricsResults);
};