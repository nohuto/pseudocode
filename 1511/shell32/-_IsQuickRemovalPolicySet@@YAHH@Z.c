/*
 * XREFs of ?_IsQuickRemovalPolicySet@@YAHH@Z @ 0x18024CE28
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x18024B6F0 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _IsQuickRemovalPolicySet(__int16 a1)
{
  BOOL v1; // ebx
  HANDLE FileW; // rdi
  _BYTE OutBuffer[8]; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+48h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h] BYREF
  _WORD v7[4]; // [rsp+58h] [rbp-20h] BYREF

  v1 = 1;
  wcscpy(&v7[1], L":");
  v7[0] = a1 + aA[4];
  v6 = *(_QWORD *)L"\\\\.\\A:";
  FileW = CreateFileW((LPCWSTR)&v6, 0x80000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, OutBuffer, 8u, &BytesReturned, 0LL) )
      v1 = OutBuffer[6] != 0;
    CloseHandle(FileW);
  }
  return v1;
}
