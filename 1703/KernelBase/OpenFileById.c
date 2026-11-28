/*
 * XREFs of OpenFileById @ 0x180069C90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenFileById(
        HANDLE hVolumeHint,
        LPFILE_ID_DESCRIPTOR lpFileId,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwFlagsAndAttributes)
{
  DWORD v6; // r10d
  FILE_ID_TYPE Type; // eax
  DWORD v8; // edx
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+60h] [rbp-9h] BYREF
  FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *p_FileId; // [rsp+68h] [rbp-1h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp+5Fh] BYREF

  v6 = dwDesiredAccess;
  if ( !lpFileId || lpFileId->dwSize < 0x18 )
    goto LABEL_18;
  Type = lpFileId->Type;
  if ( Type )
  {
    if ( Type != ExtendedFileIdType && Type != ObjectIdType )
    {
LABEL_18:
      RtlSetLastWin32Error(0x57u);
      return (HANDLE)-1LL;
    }
    v13 = 1048592;
  }
  else
  {
    v13 = 524296;
  }
  p_FileId = (FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *)&lpFileId->FileId;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
  ObjectAttributes.RootDirectory = hVolumeHint;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  v8 = ((int)dwFlagsAndAttributes >> 31) & 2 | ~(dwFlagsAndAttributes >> 25) & 0x20 | ((dwFlagsAndAttributes & 0x2000000 | ((dwFlagsAndAttributes & 0x10000000 | ((dwFlagsAndAttributes & 0x8000000 | (dwFlagsAndAttributes >> 1) & 0x10000000) >> 8)) >> 6)) >> 11);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (dwFlagsAndAttributes & 0x4000000) != 0 )
  {
    v8 |= 0x1000u;
    v6 = dwDesiredAccess | 0x10000;
  }
  v9 = v8 | 0x200000;
  if ( (dwFlagsAndAttributes & 0x200000) == 0 )
    v9 = v8;
  v10 = v9 | 0x400000;
  if ( (dwFlagsAndAttributes & 0x100000) == 0 )
    v10 = v9;
  v11 = NtCreateFile(
          &FileHandle,
          v6 | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          1u,
          v10 | 0x2000,
          0LL,
          0);
  if ( v11 < 0 )
  {
    FileHandle = (HANDLE)-1LL;
    BaseSetLastNTError(v11);
  }
  return FileHandle;
}
