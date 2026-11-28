/*
 * XREFs of sub_1804FC2E8 @ 0x1804FC2E8
 * Callers:
 *     sub_1804FCBF0 @ 0x1804FCBF0 (sub_1804FCBF0.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804FC2E8(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  *a1 = 0LL;
  sub_1800B7950(a1, (__int64)&xmmword_1805F0A38, a3, 2);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
