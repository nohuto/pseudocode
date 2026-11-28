/*
 * XREFs of GetFileAttributesExW @ 0x180041430
 * Callers:
 *     GetFileAttributesExA @ 0x1800805B0 (GetFileAttributesExA.c)
 * Callees:
 *     GetFileAttributesExInternal @ 0x180041468 (GetFileAttributesExInternal.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

BOOL __stdcall GetFileAttributesExW(LPCWSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  int FileAttributes; // ebx

  FileAttributes = GetFileAttributesExInternal(lpFileName, fInfoLevelId, lpFileInformation);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int)&Feature_P1FileDirectoryBrokering__private_propertyCache,
    11393758,
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return FileAttributes;
}
