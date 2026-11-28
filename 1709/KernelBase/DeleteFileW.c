/*
 * XREFs of DeleteFileW @ 0x18000E190
 * Callers:
 *     ReplaceFileExInternal @ 0x18000B310 (ReplaceFileExInternal.c)
 *     DeleteFileA @ 0x18000E150 (DeleteFileA.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x18006C5A0 (MoveFileWithProgressTransactedW.c)
 *     CopyNameGraftNow @ 0x1800B0C1C (CopyNameGraftNow.c)
 * Callees:
 *     DeleteFileInternal @ 0x18000E1C8 (DeleteFileInternal.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  int v1; // ebx

  v1 = DeleteFileInternal(lpFileName);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int)&Feature_P0FileDirectoryBrokering__private_propertyCache,
    11392751,
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return v1;
}
