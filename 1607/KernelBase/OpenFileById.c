/*
 * XREFs of OpenFileById @ 0x1800685F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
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
  DWORD v8; // ecx
  int v9; // eax
  int v11; // [rsp+60h] [rbp-9h] BYREF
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
    v11 = 1048592;
  }
  else
  {
    v11 = 524296;
  }
  ObjectAttributes.RootDirectory = hVolumeHint;
  p_FileId = (FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *)&lpFileId->FileId;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v11;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  v8 = (dwFlagsAndAttributes >> 11) & 0x4000 | (dwFlagsAndAttributes >> 17) & 0x800 | (dwFlagsAndAttributes >> 25) & 4 | ~(dwFlagsAndAttributes >> 25) & 0x20 | (dwFlagsAndAttributes >> 30) & 2 | (dwFlagsAndAttributes >> 26) & 8;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (dwFlagsAndAttributes & 0x4000000) != 0 )
  {
    v8 |= 0x1000u;
    v6 = dwDesiredAccess | 0x10000;
  }
  if ( (dwFlagsAndAttributes & 0x200000) != 0 )
    v8 |= 0x200000u;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v8 |= 0x400000u;
  v9 = NtCreateFile(
         &FileHandle,
         v6 | 0x100080,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0,
         dwShareMode,
         1u,
         v8 | 0x2000,
         0LL,
         0);
  if ( v9 < 0 )
  {
    FileHandle = (HANDLE)-1LL;
    BaseSetLastNTError(v9);
  }
  return FileHandle;
}
