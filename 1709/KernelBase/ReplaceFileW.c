/*
 * XREFs of ReplaceFileW @ 0x18000A490
 * Callers:
 *     <none>
 * Callees:
 *     ReplaceFileExInternal @ 0x18000B310 (ReplaceFileExInternal.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

BOOL __stdcall ReplaceFileW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  int v6; // ebx

  v6 = ReplaceFileExInternal(lpReplacedFileName, lpReplacementFileName, 0, 0, (__int64)lpExclude, (__int64)lpReserved);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int)&Feature_P1FileDirectoryBrokering__private_propertyCache,
    11393758,
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return v6;
}
