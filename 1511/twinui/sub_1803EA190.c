/*
 * XREFs of sub_1803EA190 @ 0x1803EA190
 * Callers:
 *     sub_180046210 @ 0x180046210 (sub_180046210.c)
 * Callees:
 *     sub_180046040 @ 0x180046040 (sub_180046040.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 */

__int64 __fastcall sub_1803EA190(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v9; // [rsp+40h] [rbp+18h] BYREF

  sub_180046040(a1, &v9, a2);
  if ( !v9 )
  {
    v3 = -2147024809;
    v4 = 164;
    v5 = -2147024809;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", v5);
    goto LABEL_6;
  }
  v6 = sub_1803EE7B4(a1, &v9, 1LL);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = v6;
    v4 = 165;
    goto LABEL_5;
  }
LABEL_6:
  sub_180140CD0(&v9);
  return v3;
}
