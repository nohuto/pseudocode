/*
 * XREFs of sub_1804F5838 @ 0x1804F5838
 * Callers:
 *     sub_1804F5760 @ 0x1804F5760 (sub_1804F5760.c)
 *     sub_1804F8430 @ 0x1804F8430 (sub_1804F8430.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804F4904 @ 0x1804F4904 (sub_1804F4904.c)
 */

__int64 __fastcall sub_1804F5838(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1804F4904(a2, a1);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 33, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.h", v2);
  return v3;
}
