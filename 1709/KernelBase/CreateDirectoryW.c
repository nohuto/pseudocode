/*
 * XREFs of CreateDirectoryW @ 0x18004A6E0
 * Callers:
 *     CreateDirectoryA @ 0x18007C230 (CreateDirectoryA.c)
 * Callees:
 *     CreateDirectoryInternal @ 0x18004A580 (CreateDirectoryInternal.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

BOOL __stdcall CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  int DirectoryInternal; // ebx

  DirectoryInternal = CreateDirectoryInternal(lpPathName, (__int64)lpSecurityAttributes);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int)&Feature_P0FileDirectoryBrokering__private_propertyCache,
    11392751,
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return DirectoryInternal;
}
