/*
 * XREFs of ?IsVolumeOnUSBDisk@@YAKGPEAE@Z @ 0x180575444
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180575560 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsVolumeOnUSBDisk(unsigned __int16 a1, bool *a2)
{
  DWORD LastError; // ebx
  HANDLE FileW; // rsi
  DWORD BytesReturned; // [rsp+40h] [rbp-9h] BYREF
  __int64 InBuffer; // [rsp+48h] [rbp-1h] BYREF
  _BYTE OutBuffer[32]; // [rsp+58h] [rbp+Fh] BYREF
  WCHAR FileName[8]; // [rsp+78h] [rbp+2Fh] BYREF

  wcscpy(FileName, L"\\\\.\\X:");
  StringCchPrintfW(FileName, 7LL, L"\\\\.\\%c:", a1);
  LastError = 0;
  FileW = CreateFileW(FileName, 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    *a2 = 0;
  }
  else
  {
    InBuffer = 1LL;
    if ( DeviceIoControl(FileW, 0x2D1400u, &InBuffer, 0xCu, OutBuffer, 0x20u, &BytesReturned, 0LL) )
      *a2 = OutBuffer[24] == 7;
    else
      LastError = GetLastError();
    CloseHandle(FileW);
  }
  return LastError;
}
