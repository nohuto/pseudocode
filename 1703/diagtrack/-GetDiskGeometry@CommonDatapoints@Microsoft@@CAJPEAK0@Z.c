/*
 * XREFs of ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x18005F9C8
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x180062344 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800629E0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 */

__int64 __fastcall Microsoft::CommonDatapoints::GetDiskGeometry(unsigned int *a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  HANDLE FileW; // rdi
  signed int LastError; // eax
  signed int v8; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD OutBuffer[6]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  memset(OutBuffer, 0, 0x28uLL);
  v10 = 0LL;
  memset(Buffer, 0, 0x208uLL);
  memset(FileName, 0, 0x208uLL);
  *a1 = 0;
  BytesReturned = 0;
  *a2 = 0;
  if ( !GetSystemDirectoryW(Buffer, 0x104u) )
    goto LABEL_9;
  v4 = StringCchPrintfW((unsigned __int16 *)FileName, 0x104uLL, L"\\\\.\\%c:", (unsigned __int16)Buffer[0]);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
  FileW = CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
LABEL_9:
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    if ( DeviceIoControl(FileW, 0x700A0u, 0LL, 0, OutBuffer, 0x28u, &BytesReturned, 0LL)
      && (OutBuffer[3] /= 0x40000000LL,
          *a1 = OutBuffer[3],
          DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &v10, 8u, &BytesReturned, 0LL)) )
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
    CloseHandle(FileW);
  }
  return v4;
}
