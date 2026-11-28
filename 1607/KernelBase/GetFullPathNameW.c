/*
 * XREFs of GetFullPathNameW @ 0x1800288C0
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 *     GetVolumePathNameInternalW @ 0x18002A2A4 (GetVolumePathNameInternalW.c)
 *     PathSearchAndQualifyW @ 0x18005AC40 (PathSearchAndQualifyW.c)
 *     CreateDirectoryW @ 0x18005FF30 (CreateDirectoryW.c)
 *     GetFullPath @ 0x18009E7D0 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x18009E980 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  NTSTATUS FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError((unsigned int)FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
