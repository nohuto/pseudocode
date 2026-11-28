/*
 * XREFs of sub_18043E6BC @ 0x18043E6BC
 * Callers:
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18043E85C @ 0x18043E85C (sub_18043E85C.c)
 *     sub_18043F270 @ 0x18043F270 (sub_18043F270.c)
 *     sub_18043FFF0 @ 0x18043FFF0 (sub_18043FFF0.c)
 *     sub_180440040 @ 0x180440040 (sub_180440040.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043E6BC(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a2 )
    v3 = sub_1800B7950(&v8, (__int64)&xmmword_18061F320, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    sub_18043F270(v6, a1);
    sub_1800B7AE8(v7, &v8);
    v7[1] = 0LL;
    v3 = sub_18043E85C(v4, v6);
    sub_18043FFF0(v6);
  }
  sub_1800D9E60(&v8);
  sub_180440040(a1);
  return (unsigned int)v3;
}
