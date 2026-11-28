/*
 * XREFs of CreateFile2 @ 0x180062D70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CreateFileInternal @ 0x18003EAE0 (CreateFileInternal.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x180062E20 (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  int v9; // eax
  void *FileInternal; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v15; // [rsp+30h] [rbp-18h] BYREF
  ULONG v16[5]; // [rsp+34h] [rbp-14h] BYREF

  v9 = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &v15, 4u, v16);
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
                             (2 * (v15 == 1)) | 1u);
    wil_details_FeaturePropertyCache_ReportUsageToService(v12, v11, v13, 0LL);
    return FileInternal;
  }
}
