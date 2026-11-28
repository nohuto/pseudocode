/*
 * XREFs of ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x18007C4BC
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18007C78C (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007CD6C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 __fastcall Microsoft::CommonDatapoints::GetDiskGeometry(unsigned int *a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  HANDLE v5; // rdi
  signed int LastError; // eax
  signed int v8; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  int OutBuffer; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[20]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h]
  WCHAR Buffer; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[526]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR FileName; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v17[526]; // [rsp+292h] [rbp+192h] BYREF

  OutBuffer = 0;
  memset_0(v12, 0, 0x24uLL);
  v10 = 0LL;
  Buffer = 0;
  memset_0(v15, 0, 0x206uLL);
  FileName = 0;
  memset_0(v17, 0, 0x206uLL);
  *a1 = 0;
  BytesReturned = 0;
  *a2 = 0;
  if ( !GetSystemDirectoryW(&Buffer, 0x104u) )
    goto LABEL_9;
  v4 = StringCchPrintfW((unsigned __int16 *)&FileName, 0x104uLL, L"\\\\.\\%c:", (unsigned __int16)Buffer);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
  v5 = CreateFileW(&FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
  if ( v5 == (HANDLE)-1LL )
  {
LABEL_9:
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    if ( DeviceIoControl(v5, 0x700A0u, 0LL, 0, &OutBuffer, 0x28u, &BytesReturned, 0LL)
      && (v13 /= 0x40000000LL, *a1 = v13, DeviceIoControl(v5, 0x7405Cu, 0LL, 0, &v10, 8u, &BytesReturned, 0LL)) )
    {
      v10 /= 0x40000000LL;
      *a2 = v10;
    }
    else
    {
      v8 = GetLastError();
      v4 = v8;
      if ( v8 > 0 )
        v4 = (unsigned __int16)v8 | 0x80070000;
    }
    CloseHandle(v5);
  }
  return v4;
}
