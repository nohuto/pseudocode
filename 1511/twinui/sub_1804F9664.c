/*
 * XREFs of sub_1804F9664 @ 0x1804F9664
 * Callers:
 *     sub_1804F9450 @ 0x1804F9450 (sub_1804F9450.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180571BF8 @ 0x180571BF8 (sub_180571BF8.c)
 */

__int64 __fastcall sub_1804F9664(int a1, int a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  sub_180571BF8(
    a1,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
    a1,
    a2,
    (__int64)&v7);
  v4 = 0;
  if ( is_mul_ok(v7, 0x989680uLL) )
  {
    *a3 = 10000000LL * v7;
  }
  else
  {
    *a3 = -1LL;
    v4 = -2147024362;
    sub_1800E45D0((int)retaddr, 80, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", -2147024362);
  }
  return v4;
}
