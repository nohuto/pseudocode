/*
 * XREFs of ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x18024C154
 * Callers:
 *     SHFormatDrive @ 0x18024DDE0 (SHFormatDrive.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _CheckFormatAccessToDrive(__int16 a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF
  _WORD v6[4]; // [rsp+50h] [rbp-18h] BYREF

  v1 = -2147024891;
  wcscpy(&v6[1], L":");
  v6[0] = a1 + aA[4];
  v5 = *(_QWORD *)L"\\\\.\\A:";
  FileW = CreateFileW((LPCWSTR)&v5, 0xC0000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x90083u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL)
      || ResultFromKnownLastError() == -2147024809 )
    {
      v1 = 0;
    }
    CloseHandle(FileW);
  }
  return v1;
}
