/*
 * XREFs of BasepGetComputerNameFromNtPath @ 0x180223C50
 * Callers:
 *     BasepNotifyTrackingService @ 0x1802240D8 (BasepNotifyTrackingService.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall BasepGetComputerNameFromNtPath(STRING *String2, HANDLE FileHandle, LPWSTR lpBuffer, LPDWORD nSize)
{
  unsigned int v8; // ebx
  WCHAR *v9; // rdx
  unsigned int v10; // edi
  PCHAR Buffer; // rax
  wchar_t *v13; // rax
  NTSTATUS v14; // eax
  NTSTATUS v15; // ecx
  __int64 v16; // rsi
  WCHAR *v17; // r14
  NTSTATUS v18; // r14d
  WCHAR *v19; // rcx
  USHORT v20; // cx
  unsigned int v21; // esi
  DWORD v22; // esi
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandlea; // [rsp+70h] [rbp-90h] BYREF
  STRING String1; // [rsp+78h] [rbp-88h] BYREF
  STRING v27; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v30; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR DeviceName[4]; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR TargetPath[28]; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t Str[236]; // [rsp+128h] [rbp+28h] BYREF
  _WORD OutputBuffer[2]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v35[524]; // [rsp+304h] [rbp+204h] BYREF
  unsigned int FileInformation; // [rsp+510h] [rbp+410h] BYREF
  char v37; // [rsp+516h] [rbp+416h] BYREF

  wcscpy(DeviceName, L"A:");
  *(_DWORD *)&String1.Length = 1179664;
  String1.Buffer = (PCHAR)L"\\??\\UNC\\";
  *(_DWORD *)&v27.Length = 655368;
  v27.Buffer = (PCHAR)L"\\??\\";
  v8 = 161;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( RtlPrefixString(&String1, String2, 1u) )
  {
    if ( String2->Length <= String1.Length )
      return v8;
    v9 = (WCHAR *)&String2->Buffer[2 * ((unsigned __int64)String1.Length >> 1)];
    v10 = String2->Length - String1.Length;
    goto LABEL_24;
  }
  if ( !RtlPrefixString(&v27, String2, 1u) )
    return v8;
  Buffer = String2->Buffer;
  if ( *((_WORD *)Buffer + 5) != 58 )
    return v8;
  DeviceName[0] = *((_WORD *)Buffer + 4);
  if ( (unsigned __int16)(DeviceName[0] - 97) <= 0x19u )
    DeviceName[0] -= 32;
  if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x105u) )
    return GetLastError();
  if ( TargetPath == wcsstr(TargetPath, L"\\Device\\LanmanRedirector\\;")
    && DeviceName[0] == TargetPath[26]
    && TargetPath[27] == 58 )
  {
    v13 = wcschr(Str, 0x5Cu);
    DestinationString.Buffer = v13;
    if ( v13 )
    {
      v9 = v13 + 1;
      DestinationString.Buffer = v13 + 1;
      v10 = 2 * (261 - (v13 + 1 - TargetPath));
      goto LABEL_38;
    }
  }
  if ( TargetPath == wcsstr(TargetPath, L"\\Device\\Harddisk")
    || TargetPath == wcsstr(TargetPath, L"\\Device\\CdRom")
    || TargetPath == wcsstr(TargetPath, L"\\Device\\Floppy") )
  {
    if ( GetComputerNameW(lpBuffer, nSize) )
      return 0;
    return GetLastError();
  }
  if ( TargetPath != wcsstr(TargetPath, L"\\Device\\WinDfs\\") )
    return v8;
  v14 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x218u, FileNameInformation);
  if ( v14 < 0 )
    goto LABEL_21;
  v10 = FileInformation;
  v9 = (WCHAR *)&v37;
LABEL_24:
  v16 = -1LL;
  DestinationString.Buffer = v9;
  if ( FileHandle == (HANDLE)-1LL )
    goto LABEL_38;
  v17 = v9 - 1;
  FileHandlea = (HANDLE)-1LL;
  RtlInitUnicodeString(&v30, L"\\Dfs");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v30;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v14 = NtCreateFile(&FileHandlea, 0x100000u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 7u, 3u, 0xA0u, 0LL, 0);
  if ( v14 < 0 )
  {
LABEL_21:
    v15 = v14;
    return RtlNtStatusToDosError(v15);
  }
  if ( *v17 != 92 )
  {
    NtClose(FileHandlea);
    return v8;
  }
  v18 = NtFsControlFile(FileHandlea, 0LL, 0LL, 0LL, &IoStatusBlock, 0x600C0u, v17, v10 + 2, OutputBuffer, 0x20Au);
  NtClose(FileHandlea);
  if ( v18 < 0 )
  {
    if ( v18 != -1073741772 )
    {
      v15 = v18;
      return RtlNtStatusToDosError(v15);
    }
    goto LABEL_37;
  }
  if ( !OutputBuffer[0] )
  {
LABEL_37:
    v9 = DestinationString.Buffer;
    goto LABEL_38;
  }
  do
    ++v16;
  while ( OutputBuffer[v16] );
  if ( (unsigned int)(2 * v16) < 6 || OutputBuffer[0] != 92 || OutputBuffer[1] != 92 )
    return v8;
  v9 = (WCHAR *)v35;
  v10 = 2 * v16 - 4;
  DestinationString.Buffer = (PWCH)v35;
LABEL_38:
  v19 = v9;
  if ( v10 )
  {
    do
    {
      if ( *v19 == 92 )
        break;
      if ( *v19 == 46 )
        return v8;
      ++v19;
    }
    while ( (int)v19 - LODWORD(DestinationString.Buffer) < v10 );
  }
  v20 = (_WORD)v19 - LOWORD(DestinationString.Buffer);
  v21 = v20;
  DestinationString.MaximumLength = v20;
  DestinationString.Length = v20;
  if ( v20 < v10 && v20 <= 0x1Eu )
  {
    if ( (unsigned __int64)v20 + 2 > 2 * (unsigned __int64)*nSize )
      return 111;
    memcpy_0(lpBuffer, v9, v20);
    v22 = v21 >> 1;
    *nSize = v22;
    lpBuffer[v22] = 0;
    return 0;
  }
  return v8;
}
