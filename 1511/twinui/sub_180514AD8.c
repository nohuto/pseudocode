/*
 * XREFs of sub_180514AD8 @ 0x180514AD8
 * Callers:
 *     sub_180514988 @ 0x180514988 (sub_180514988.c)
 * Callees:
 *     sub_180050D80 @ 0x180050D80 (sub_180050D80.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180514AD8(_DWORD *a1, HDC a2, _DWORD *a3)
{
  int v3; // r11d
  int v6; // r9d
  int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  LONG v10; // eax
  unsigned int v11; // eax
  __int64 v12; // r8
  RECT rcSrc; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1[12];
  if ( v3 )
  {
    v6 = a1[18];
    v7 = v6 * a1[22] / 100;
    v8 = (int)((unsigned __int64)(4123168605LL * v6) >> 32) >> 5;
    v9 = (v8 >> 31) + v8;
    rcSrc.top = a3[1] + (a3[3] - a3[1]) / 2 - v7 / 2;
    rcSrc.bottom = rcSrc.top + v7;
    if ( v3 == 1 )
      v10 = *a3 + 1;
    else
      v10 = a3[2] - v9 - 1;
    rcSrc.left = v10;
    rcSrc.right = v9 + v10;
    v11 = sub_180140BA4(3u);
    sub_180050D80(a2, &rcSrc, v12, v11);
  }
}
