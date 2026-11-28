/*
 * XREFs of SetFileAttributesW @ 0x1800728B0
 * Callers:
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x18006C5A0 (MoveFileWithProgressTransactedW.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800D31C0 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x1800D3230 (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     SetFileAttributesA @ 0x1800E6810 (SetFileAttributesA.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 *     SetFileAttributesInternal @ 0x1800728E8 (SetFileAttributesInternal.c)
 */

BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  int v2; // ebx

  v2 = SetFileAttributesInternal(lpFileName, dwFileAttributes);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&Feature_P1FileDirectoryBrokering__private_propertyCache,
    11393758LL,
    (__int64)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return v2;
}
