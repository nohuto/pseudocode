/*
 * XREFs of PspGetConsoleIdCch @ 0x18007FB68
 * Callers:
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18007F790 (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007CD6C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall PspGetConsoleIdCch(unsigned __int16 *a1, __int64 a2)
{
  HANDLE FileW; // rax
  signed int v3; // eax
  int v4; // ebx
  signed int LastError; // eax
  __int64 dwCreationDisposition; // [rsp+28h] [rbp-79h]
  DWORD dwFlagsAndAttributes[2]; // [rsp+30h] [rbp-71h]
  HANDLE hTemplateFile; // [rsp+38h] [rbp-69h]
  LPOVERLAPPED lpOverlapped; // [rsp+40h] [rbp-61h]
  _BYTE OutBuffer[80]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 BytesReturned; // [rsp+110h] [rbp+6Fh] BYREF
  HANDLE hObject; // [rsp+118h] [rbp+77h]

  BytesReturned = a2;
  FileW = CreateFileW(L"\\\\.\\pspsra", 0xC0000000, 0, 0LL, 3u, 0, 0LL);
  hObject = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    if ( FileW )
    {
      if ( DeviceIoControl(FileW, 0x222008u, 0LL, 0, OutBuffer, 0x11u, (LPDWORD)&BytesReturned, 0LL) )
        goto LABEL_11;
      GetLastError();
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v4 = -2147024809;
    }
    if ( v4 < 0 )
    {
LABEL_12:
      CloseHandle(hObject);
      return (unsigned int)v4;
    }
LABEL_11:
    LODWORD(lpOverlapped) = OutBuffer[11];
    LODWORD(hTemplateFile) = OutBuffer[12];
    dwFlagsAndAttributes[0] = OutBuffer[13];
    LODWORD(dwCreationDisposition) = OutBuffer[14];
    v4 = StringCchPrintfW(
           a1,
           0x27uLL,
           (size_t *)L"%02x%02x%02x%02x.%02x%02x%02x%02x.%02x%02x%02x%02x.%02x%02x%02x%02x.%02x",
           OutBuffer[15],
           dwCreationDisposition,
           *(_QWORD *)dwFlagsAndAttributes,
           hTemplateFile,
           lpOverlapped,
           OutBuffer[10],
           OutBuffer[9],
           OutBuffer[8],
           OutBuffer[7],
           OutBuffer[6],
           OutBuffer[5],
           OutBuffer[4],
           OutBuffer[3],
           OutBuffer[2],
           OutBuffer[1],
           OutBuffer[0],
           OutBuffer[16]);
    goto LABEL_12;
  }
  v3 = GetLastError();
  v4 = v3;
  if ( v3 > 0 )
    return (unsigned __int16)v3 | 0x80070000;
  return (unsigned int)v4;
}
