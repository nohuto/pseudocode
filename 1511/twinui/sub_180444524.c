/*
 * XREFs of sub_180444524 @ 0x180444524
 * Callers:
 *     sub_180446880 @ 0x180446880 (sub_180446880.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1804447F8 @ 0x1804447F8 (sub_1804447F8.c)
 *     sub_180444F28 @ 0x180444F28 (sub_180444F28.c)
 *     sub_180445AD8 @ 0x180445AD8 (sub_180445AD8.c)
 *     sub_180445B28 @ 0x180445B28 (sub_180445B28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180444524(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a2 )
    v3 = sub_1800B7950(&v8, (__int64)&xmmword_18061F690, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    sub_180444F28(v6, a1);
    sub_1800B7AE8(v7, &v8);
    v7[1] = 0LL;
    v3 = sub_1804447F8(v4, v6);
    sub_180445AD8(v6);
  }
  sub_1800D9E60(&v8);
  sub_180445B28(a1);
  return (unsigned int)v3;
}
