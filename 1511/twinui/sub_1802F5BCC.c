/*
 * XREFs of sub_1802F5BCC @ 0x1802F5BCC
 * Callers:
 *     sub_1802EEC38 @ 0x1802EEC38 (sub_1802EEC38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1802F5994 @ 0x1802F5994 (sub_1802F5994.c)
 */

__int64 __fastcall sub_1802F5BCC(__int64 a1, LONG_PTR *a2)
{
  HWND v3; // rdi
  signed __int32 v4; // ebx
  LONG_PTR v5; // rsi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  LONG_PTR dwNewLong; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  *a2 = 0LL;
  v9 = SHCORE_188(sub_1802F5F90, -3LL, 0LL, 0LL, 0LL, 0LL);
  v3 = (HWND)v9;
  if ( v9 || (v4 = sub_1800B1F90(), v4 >= 0) )
  {
    sub_1802F5994(&dwNewLong, &v9, &v7);
    v5 = dwNewLong;
    if ( dwNewLong )
    {
      v4 = 0;
      SetWindowLongPtrW(v3, -21, dwNewLong);
      dwNewLong = 0LL;
      *a2 = v5;
    }
    else
    {
      v4 = -2147024882;
    }
    sub_180008184(&dwNewLong);
    if ( v4 < 0 && v3 )
      DestroyWindow(v3);
  }
  return (unsigned int)v4;
}
