/*
 * XREFs of sub_18042D718 @ 0x18042D718
 * Callers:
 *     sub_180434FF0 @ 0x180434FF0 (sub_180434FF0.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18042D914 @ 0x18042D914 (sub_18042D914.c)
 *     sub_18043F544 @ 0x18043F544 (sub_18043F544.c)
 *     sub_180445B00 @ 0x180445B00 (sub_180445B00.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18042D718(__int64 *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[24]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a2 )
    v3 = sub_1800B7950(&v8, (__int64)&xmmword_18061F4D0, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    sub_18043F544(v6, a1);
    sub_1800B7AE8(v7, &v8);
    v7[1] = 0LL;
    v3 = sub_18042D914(v4, v6);
    sub_180445B00(v6);
  }
  sub_1800D9E60(&v8);
  sub_1800D9E60(a1);
  return (unsigned int)v3;
}
