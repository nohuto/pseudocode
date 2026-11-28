/*
 * XREFs of ReOpenFile @ 0x1800AE7F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

HANDLE __stdcall ReOpenFile(HANDLE hOriginalFile, DWORD dwDesiredAccess, DWORD dwShareMode, DWORD dwFlagsAndAttributes)
{
  DWORD v6; // esi
  NTSTATUS v8; // ecx
  DWORD v10; // edi
  ULONG CreateOptions; // edi
  DWORD v12; // ebx
  unsigned int v13; // ebx
  NTSTATUS v14; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-1h] BYREF
  int v19; // [rsp+B8h] [rbp+Fh] BYREF
  int v20; // [rsp+BCh] [rbp+13h]
  __int16 v21; // [rsp+C0h] [rbp+17h]

  v6 = dwDesiredAccess;
  if ( (dwFlagsAndAttributes & 0x5AFFB7) != 0 )
  {
    v8 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v8);
    return (HANDLE)-1LL;
  }
  v10 = dwFlagsAndAttributes & 0x200000 | (4 * (dwFlagsAndAttributes & 0x100000)) | ~(dwFlagsAndAttributes >> 25) & 0x20 | ((int)dwFlagsAndAttributes >> 31) & 2 | ((dwFlagsAndAttributes & 0x2000000 | ((dwFlagsAndAttributes & 0x10000000 | ((dwFlagsAndAttributes & 0x8000000 | (dwFlagsAndAttributes >> 1) & 0x10000000) >> 8)) >> 6)) >> 11);
  if ( (dwFlagsAndAttributes & 0x4000000) != 0 )
  {
    v10 |= 0x1000u;
    v6 = dwDesiredAccess | 0x10000;
  }
  CreateOptions = v10 | 0x40;
  RtlInitUnicodeString(&DestinationString, &word_18017DD84);
  ObjectAttributes.RootDirectory = hOriginalFile;
  ObjectAttributes.Length = 48;
  ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = ~(unsigned __int8)(dwFlagsAndAttributes >> 18) & 0x40;
  v12 = dwFlagsAndAttributes & 0x1F0000;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v12 & 0x100000) != 0 )
  {
    v13 = v12 & 0xFFEFFFFF;
    if ( (v13 & 0x40000) != 0 )
    {
      LOBYTE(v21) = 1;
      v13 &= ~0x40000u;
    }
    else
    {
      LOBYTE(v21) = 0;
    }
    if ( (v13 & 0x80000) != 0 )
    {
      HIBYTE(v21) = 1;
      v13 &= ~0x80000u;
    }
    else
    {
      HIBYTE(v21) = 0;
    }
    v20 = HIWORD(v13);
  }
  else
  {
    v21 = 257;
    v20 = 2;
  }
  v19 = 12;
  ObjectAttributes.SecurityQualityOfService = &v19;
  v14 = NtCreateFile(
          &FileHandle,
          v6 | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          1u,
          CreateOptions,
          0LL,
          0);
  if ( v14 < 0 )
  {
    v8 = v14;
    goto LABEL_3;
  }
  RtlSetLastWin32Error(0);
  return FileHandle;
}
