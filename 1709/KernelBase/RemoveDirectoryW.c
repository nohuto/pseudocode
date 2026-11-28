/*
 * XREFs of RemoveDirectoryW @ 0x180076EA0
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800D31C0 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     RemoveDirectoryA @ 0x1800E5900 (RemoveDirectoryA.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 *     RemoveDirectoryInternal @ 0x180076ED8 (RemoveDirectoryInternal.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  int v1; // ebx

  v1 = RemoveDirectoryInternal(lpPathName);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&Feature_P0FileDirectoryBrokering__private_propertyCache,
    11392751LL,
    (__int64)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return v1;
}
