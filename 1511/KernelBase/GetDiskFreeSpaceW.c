/*
 * XREFs of GetDiskFreeSpaceW @ 0x18006EBD0
 * Callers:
 *     GetDiskFreeSpaceA @ 0x1800C7240 (GetDiskFreeSpaceA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceW(
        LPCWSTR lpRootPathName,
        LPDWORD lpSectorsPerCluster,
        LPDWORD lpBytesPerSector,
        LPDWORD lpNumberOfFreeClusters,
        LPDWORD lpTotalNumberOfClusters)
{
  const WCHAR *v8; // rcx
  PWCH Buffer; // rdi
  int v11; // eax
  int v13; // edi
  DWORD v14; // r8d
  DWORD v15; // r10d
  unsigned __int64 v16; // rdi
  int v17; // r11d
  unsigned __int64 v18; // r9
  int v19; // [rsp+30h] [rbp-61h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-59h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-51h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-11h] BYREF
  _DWORD FsInformation[4]; // [rsp+90h] [rbp-1h] BYREF
  DWORD v25; // [rsp+A0h] [rbp+Fh]
  DWORD v26; // [rsp+A4h] [rbp+13h]

  v19 = 92;
  v8 = (const WCHAR *)&v19;
  if ( lpRootPathName )
    v8 = lpRootPathName;
  if ( !RtlDosPathNameToNtPathName_U(v8, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
  Buffer = NtPathName.Buffer;
  ObjectAttributes.ObjectName = &NtPathName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x800021u);
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( lpBytesPerSector )
      *lpBytesPerSector = 0;
    return 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  v13 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x18u, FileFsSizeInformation);
  NtClose(FileHandle);
  if ( v13 < 0 )
  {
    BaseSetLastNTError(v13);
    return 0;
  }
  v14 = FsInformation[0];
  v15 = FsInformation[2];
  v16 = v25;
  v17 = (LOBYTE(NtCurrentPeb()->AppCompatFlags.QuadPart) >> 3) & 1;
  if ( FsInformation[1] )
    v14 = -1;
  if ( FsInformation[3] )
    v15 = -1;
  if ( lpSectorsPerCluster )
    *lpSectorsPerCluster = v25;
  v18 = v26;
  if ( lpBytesPerSector )
    *lpBytesPerSector = v26;
  if ( lpNumberOfFreeClusters )
  {
    if ( v17 && v16 <= 0xFFFFFFFFFFFFFFFFuLL / v18 && 0x7FFFFFFFu / ((int)v16 * (int)v18) < v15 )
      v15 = 0x7FFFFFFFu / ((int)v16 * (int)v18);
    *lpNumberOfFreeClusters = v15;
  }
  if ( lpTotalNumberOfClusters )
  {
    if ( v17 && v16 <= 0xFFFFFFFFFFFFFFFFuLL / v18 && 0x7FFFFFFFu / ((int)v16 * (int)v18) < v14 )
      v14 = 0x7FFFFFFFu / ((int)v16 * (int)v18);
    *lpTotalNumberOfClusters = v14;
  }
  return 1;
}
