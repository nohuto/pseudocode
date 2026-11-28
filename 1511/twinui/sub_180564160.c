/*
 * XREFs of sub_180564160 @ 0x180564160
 * Callers:
 *     sub_1805640D4 @ 0x1805640D4 (sub_1805640D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180564160(unsigned int *a1, unsigned int *a2, unsigned int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    a3 = *a1;
  if ( a3 != *a2 )
    return a3 < *a2 ? -1 : 1;
  return result;
}
