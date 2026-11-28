/*
 * XREFs of FindFirstFileExW @ 0x18003C750
 * Callers:
 *     FindFirstFileA @ 0x18000D8E0 (FindFirstFileA.c)
 *     GetLongPathNameW @ 0x180024980 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800252C0 (GetShortPathNameW.c)
 *     FindFirstFileW @ 0x18003A960 (FindFirstFileW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800D3280 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800D36B0 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 *     GetInstalledMUILanguages @ 0x1800E0F8C (GetInstalledMUILanguages.c)
 *     FindFirstFileExA @ 0x1800E76A0 (FindFirstFileExA.c)
 * Callees:
 *     FindFirstFileInternal @ 0x18003C170 (FindFirstFileInternal.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  void *FirstFileInternal; // rbx
  int v8; // [rsp+20h] [rbp-18h]

  FirstFileInternal = (void *)FindFirstFileInternal(
                                lpFileName,
                                fInfoLevelId,
                                (__int64)lpFindFileData,
                                fSearchOp,
                                v8,
                                dwAdditionalFlags);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int)&Feature_P0FileDirectoryBrokering__private_propertyCache,
    11392751,
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return FirstFileInternal;
}
