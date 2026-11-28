/*
 * XREFs of SheSetCurDrive @ 0x180226520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SheChangeDirW @ 0x180226084 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18022638C (SheGetDirW.c)
 */

__int64 __fastcall SheSetCurDrive(int a1)
{
  WCHAR v3; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v4[526]; // [rsp+22h] [rbp-226h] BYREF

  v3 = 0;
  memset_0(v4, 0, 0x206uLL);
  if ( g_szCurDrvDirW == (_WORD)a1 + 65 )
    return 0LL;
  SheGetDirW(a1 + 1, (__int64)&v3);
  return SheChangeDirW(&v3);
}
