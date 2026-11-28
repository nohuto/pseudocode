/*
 * XREFs of sub_1804449F8 @ 0x1804449F8
 * Callers:
 *     sub_180445090 @ 0x180445090 (sub_180445090.c)
 *     sub_180445170 @ 0x180445170 (sub_180445170.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804449F8(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  *a1 = 0LL;
  sub_1800B7950(a1, (__int64)&xmmword_18061F330, a3, 2);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
