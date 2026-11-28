/*
 * XREFs of sub_18044892C @ 0x18044892C
 * Callers:
 *     sub_180448E00 @ 0x180448E00 (sub_180448E00.c)
 *     sub_180448ECC @ 0x180448ECC (sub_180448ECC.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18044892C(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  *a1 = 0LL;
  sub_1800B7950(a1, (__int64)&xmmword_18061F4F0, a3, 2);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
