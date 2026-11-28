/*
 * XREFs of CreateFile2 @ 0x180066FC0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileInternal @ 0x1800419C0 (CreateFileInternal.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BasepRunningInAppContainer @ 0x180067064 (BasepRunningInAppContainer.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  NTSTATUS v9; // eax
  int v11; // [rsp+30h] [rbp-18h] BYREF
  void *FileInternal; // [rsp+38h] [rbp-10h]

  v11 = 0;
  v9 = BasepRunningInAppContainer(&v11);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    return (HANDLE)-1LL;
  }
  else
  {
    FileInternal = (void *)CreateFileInternal(
                             lpFileName,
                             dwDesiredAccess,
                             dwShareMode,
                             dwCreationDisposition,
                             (__int64)pCreateExParams,
                             v11 != 0 ? 3 : 1);
    wil_details_FeaturePropertyCache_ReportUsageToService(
      (unsigned int)&Feature_BrokeredCreateFile2__private_propertyCache,
      5569419,
      (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
      0,
      3);
    return FileInternal;
  }
}
