/*
 * XREFs of GetDiskFreeSpaceExW @ 0x180071750
 * Callers:
 *     GetDiskFreeSpaceExA @ 0x1800716E0 (GetDiskFreeSpaceExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceExW(
        LPCWSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  const WCHAR *v6; // rcx
  PWCH Buffer; // r14
  int v11; // eax
  __int64 v12; // rax
  ULONGLONG v13; // rcx
  int v14; // r14d
  __int64 v15; // rax
  ULONGLONG v16; // rdx
  int v17; // [rsp+30h] [rbp-69h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-61h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-59h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-39h] BYREF
  __int64 FsInformation; // [rsp+90h] [rbp-9h] BYREF
  __int64 v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  int v25; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+ACh] [rbp+13h]

  v17 = 92;
  v6 = (const WCHAR *)&v17;
  if ( lpDirectoryName )
    v6 = lpDirectoryName;
  if ( !RtlDosPathNameToNtPathName_U(v6, &NtPathName, 0LL, 0LL) )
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
  v11 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 0, 0x800021u);
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
    if ( NtCurrentTeb()->LastErrorValue == 2 )
      RtlSetLastWin32Error(3u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    return 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( lpTotalNumberOfFreeBytes
    && NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x20u, FileFsFullSizeInformation) >= 0 )
  {
    NtClose(FileHandle);
    v12 = (unsigned int)(v26 * v25);
    if ( lpFreeBytesAvailableToCaller )
      lpFreeBytesAvailableToCaller->QuadPart = v12 * v23;
    if ( lpTotalNumberOfBytes )
      lpTotalNumberOfBytes->QuadPart = v12 * FsInformation;
    v13 = v12 * v24;
LABEL_24:
    lpTotalNumberOfFreeBytes->QuadPart = v13;
    return 1;
  }
  v14 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
  NtClose(FileHandle);
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    return 0;
  }
  v15 = (unsigned int)(HIDWORD(v24) * v24);
  v13 = v15 * v23;
  v16 = v15 * FsInformation;
  if ( lpFreeBytesAvailableToCaller )
    lpFreeBytesAvailableToCaller->QuadPart = v13;
  if ( lpTotalNumberOfBytes )
    lpTotalNumberOfBytes->QuadPart = v16;
  if ( lpTotalNumberOfFreeBytes )
    goto LABEL_24;
  return 1;
}
