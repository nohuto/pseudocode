/*
 * XREFs of FindFirstFileW @ 0x180031670
 * Callers:
 *     GetShortPathNameW @ 0x180015FA0 (GetShortPathNameW.c)
 *     GetLongPathNameW @ 0x180018D20 (GetLongPathNameW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800BB2E0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB820 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 *     GetInstalledMUILanguages @ 0x1800C24F0 (GetInstalledMUILanguages.c)
 * Callees:
 *     FindFirstFileExW @ 0x1800316A0 (FindFirstFileExW.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileExW(lpFileName, FindExInfoStandard, lpFindFileData, FindExSearchNameMatch, 0LL, 0);
}
