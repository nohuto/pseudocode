/*
 * XREFs of GetFullPathNameW @ 0x18000E5D0
 * Callers:
 *     PathSearchAndQualifyW @ 0x18000CD50 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     GetVolumePathNameInternalW @ 0x180043614 (GetVolumePathNameInternalW.c)
 *     CreateDirectoryInternal @ 0x18004A580 (CreateDirectoryInternal.c)
 *     GetFullPath @ 0x1800B1DFC (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800B1EB0 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
