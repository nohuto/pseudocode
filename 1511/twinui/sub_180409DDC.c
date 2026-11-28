/*
 * XREFs of sub_180409DDC @ 0x180409DDC
 * Callers:
 *     sub_180419B60 @ 0x180419B60 (sub_180419B60.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180409DDC(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  *a1 = 0LL;
  sub_1800B7950(a1, (__int64)&stru_18061F4B0, a3, 2);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
