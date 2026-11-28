/*
 * XREFs of sub_18043E5EC @ 0x18043E5EC
 * Callers:
 *     sub_180441630 @ 0x180441630 (sub_180441630.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18043E8C0 @ 0x18043E8C0 (sub_18043E8C0.c)
 *     sub_18043F318 @ 0x18043F318 (sub_18043F318.c)
 *     sub_180440018 @ 0x180440018 (sub_180440018.c)
 *     sub_180440070 @ 0x180440070 (sub_180440070.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043E5EC(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a2 )
    v3 = sub_1800B7950(&v8, (__int64)&xmmword_180623128, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    sub_18043F318(v6, a1);
    sub_1800B7AE8(v7, &v8);
    v7[1] = 0LL;
    v3 = sub_18043E8C0(v4, v6);
    sub_180440018(v6);
  }
  sub_1800D9E60(&v8);
  sub_180440070(a1);
  return (unsigned int)v3;
}
