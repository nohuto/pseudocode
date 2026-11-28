/*
 * XREFs of GetFullPathNameW @ 0x1800401F0
 * Callers:
 *     PathSearchAndQualifyW @ 0x18003CF60 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x18003D060 (CreateProcessInternalW.c)
 *     GetVolumePathNameInternalW @ 0x180040944 (GetVolumePathNameInternalW.c)
 *     CreateDirectoryW @ 0x18005C2B0 (CreateDirectoryW.c)
 *     GetFullPath @ 0x18009F790 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x18009F840 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
