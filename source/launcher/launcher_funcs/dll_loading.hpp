#pragma once
#include <string>
#include <filesystem>

namespace DllLoading {
    enum class Result {
        Success,
        FileNotFound,
        InvalidGamePath,
        ZipError,
        CopyError
    };

    bool isGameRunning();

    Result copyClientDll(const std::string& launcherDir);

    // error says why on a ZipError
    Result extractExe(const std::string& gameDir, std::string& error);

    // flags start with a space, " -dedicated"
    bool launchGame(const std::string& gameExePath, const std::string& gameFlags = " -zombies");
}