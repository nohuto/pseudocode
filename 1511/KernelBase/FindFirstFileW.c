/*
 * XREFs of FindFirstFileW @ 0x18000D480
 * Callers:
 *     GetLongPathNameW @ 0x18000B520 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18000BAA0 (GetShortPathNameW.c)
 *     ?FindFirstFileW@Remover@?A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB030 (-FindFirstFileW@Remover@-A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB550 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 *     GetInstalledMUILanguages @ 0x1800C1080 (GetInstalledMUILanguages.c)
 * Callees:
 *     FindFirstFileExW @ 0x18000D4B0 (FindFirstFileExW.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileExW(lpFileName, FindExInfoStandard, lpFindFileData, FindExSearchNameMatch, 0LL, 0);
}
