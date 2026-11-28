/*
 * XREFs of sub_180515CA0 @ 0x180515CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180515530 @ 0x180515530 (sub_180515530.c)
 */

POINT __fastcall sub_180515CA0(__int64 a1, POINT a2, const RECT *a3, LONG a4, _BYTE *a5)
{
  POINT result; // rax
  POINT v9; // [rsp+20h] [rbp-48h] BYREF
  LONG v10[6]; // [rsp+28h] [rbp-40h] BYREF

  *a5 = 0;
  if ( PtInRect(a3, a2) )
  {
    v9.y = 5;
  }
  else
  {
    v9 = a2;
    sub_180515530(a1, (__int64)v10, &v9);
    v9.y = v10[0];
  }
  v9.x = a4;
  result = v9;
  if ( __PAIR64__(v9.y, a4) != *(_QWORD *)(a1 + 96) )
  {
    *(POINT *)(a1 + 96) = v9;
    *a5 = 1;
  }
  return result;
}
