/*
 * XREFs of sub_180526C50 @ 0x180526C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180526490 @ 0x180526490 (sub_180526490.c)
 *     sub_1805265A8 @ 0x1805265A8 (sub_1805265A8.c)
 *     sub_180527B90 @ 0x180527B90 (sub_180527B90.c)
 *     sub_180528A38 @ 0x180528A38 (sub_180528A38.c)
 */

__int64 __fastcall sub_180526C50(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD v9[40]; // [rsp+20h] [rbp-168h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  sub_180526490(v9, a2);
  v6 = sub_180528A38(a1, a2, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    sub_180527B90(v9, a2, a3);
    v7 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 133, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v6);
  }
  sub_1805265A8(v9);
  return v7;
}
