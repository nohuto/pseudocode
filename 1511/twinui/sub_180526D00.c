/*
 * XREFs of sub_180526D00 @ 0x180526D00
 * Callers:
 *     sub_180526BE0 @ 0x180526BE0 (sub_180526BE0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180526490 @ 0x180526490 (sub_180526490.c)
 *     sub_1805265A8 @ 0x1805265A8 (sub_1805265A8.c)
 *     sub_180527B90 @ 0x180527B90 (sub_180527B90.c)
 *     sub_180528A38 @ 0x180528A38 (sub_180528A38.c)
 */

__int64 __fastcall sub_180526D00(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // r9d
  int v9; // eax
  _QWORD v11[40]; // [rsp+20h] [rbp-168h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  sub_180526490(v11, a2);
  if ( *(_DWORD *)(a1 + 112) )
  {
    v6 = -2147019873;
    v7 = 122;
    v8 = -2147019873;
  }
  else
  {
    v9 = sub_180528A38(a1, a2, a3);
    v6 = v9;
    if ( v9 >= 0 )
    {
      sub_180527B90(v11, a2, a3);
      v6 = 0;
      goto LABEL_7;
    }
    v8 = v9;
    v7 = 123;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v8);
LABEL_7:
  sub_1805265A8(v11);
  return v6;
}
