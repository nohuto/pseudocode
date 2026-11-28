/*
 * XREFs of ?_DismountFileSystem@@YAXH@Z @ 0x1802A8BEC
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802A7E20 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall _DismountFileSystem(__int16 a1)
{
  HANDLE FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  WCHAR FileName[4]; // [rsp+48h] [rbp-20h] BYREF
  _WORD v4[4]; // [rsp+50h] [rbp-18h] BYREF

  wcscpy(&v4[1], L":");
  v4[0] = a1 + aA[4];
  *(_QWORD *)FileName = *(_QWORD *)L"\\\\.\\A:";
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    BytesReturned = 0;
    DeviceIoControl(FileW, 0x90018u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    DeviceIoControl(FileW, 0x90020u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(FileW);
  }
}
