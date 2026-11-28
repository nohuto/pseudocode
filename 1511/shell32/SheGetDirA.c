/*
 * XREFs of SheGetDirA @ 0x1802262D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SheGetDirW @ 0x18022638C (SheGetDirW.c)
 */

__int64 __fastcall SheGetDirA(unsigned int a1, CHAR *a2)
{
  unsigned int DirW; // ebx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-238h] BYREF
  WCHAR WideCharStr; // [rsp+50h] [rbp-228h] BYREF
  _BYTE v8[526]; // [rsp+52h] [rbp-226h] BYREF

  WideCharStr = 0;
  memset_0(v8, 0, 0x206uLL);
  if ( !a2 )
    return 1LL;
  DirW = SheGetDirW(a1, &WideCharStr);
  if ( !DirW )
    WideCharToMultiByte(0, 0, &WideCharStr, -1, a2, 260, 0LL, &UsedDefaultChar);
  return DirW;
}
