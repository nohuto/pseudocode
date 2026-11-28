/*
 * XREFs of sub_18011C19C @ 0x18011C19C
 * Callers:
 *     sub_18011CC78 @ 0x18011CC78 (sub_18011CC78.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18011C19C(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = xmmword_18060F5D8;
  v4[1] = 0LL;
  v1 = sub_1800AF7EC((_QWORD *)(a1 + 32), v4, 1LL);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 54, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v1);
  return v2;
}
