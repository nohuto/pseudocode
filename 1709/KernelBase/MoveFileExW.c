/*
 * XREFs of MoveFileExW @ 0x18006C520
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 *     MoveFileWithProgressTransactedW @ 0x18006C5A0 (MoveFileWithProgressTransactedW.c)
 */

BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  int v3; // ebx

  v3 = MoveFileWithProgressTransactedW(lpExistingFileName, lpNewFileName, dwFlags, 0LL);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&Feature_P1FileDirectoryBrokering__private_propertyCache,
    11393758LL,
    (__int64)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return v3;
}
