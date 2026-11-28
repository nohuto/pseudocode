/*
 * XREFs of GetFullPathNameW @ 0x180040AA0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18003F980 (GetVolumePathNameInternalW.c)
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 *     PathSearchAndQualifyW @ 0x18005D460 (PathSearchAndQualifyW.c)
 *     CreateDirectoryW @ 0x1800633A0 (CreateDirectoryW.c)
 *     GetFullPath @ 0x1800AFF48 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800AFFF0 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
