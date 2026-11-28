/*
 * XREFs of ?_DisableQuickRemovalPolicy@@YAXH@Z @ 0x18024C280
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x18024B6F0 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _DisableQuickRemovalPolicy(__int16 a1)
{
  HANDLE FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  _BYTE OutBuffer[8]; // [rsp+48h] [rbp-28h] BYREF
  WCHAR FileName[4]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v5[4]; // [rsp+58h] [rbp-18h] BYREF

  wcscpy(&v5[1], L":");
  v5[0] = a1 + aA[4];
  *(_QWORD *)FileName = *(_QWORD *)L"\\\\.\\A:";
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      OutBuffer[6] = 0;
      DeviceIoControl(FileW, 0x2DCC18u, OutBuffer, 8u, 0LL, 0, &BytesReturned, 0LL);
    }
    CloseHandle(FileW);
  }
}
