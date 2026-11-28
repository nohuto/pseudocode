/*
 * XREFs of sub_1801E37D0 @ 0x1801E37D0
 * Callers:
 *     sub_1801765EF @ 0x1801765EF (sub_1801765EF.c)
 * Callees:
 *     sub_18010BF90 @ 0x18010BF90 (sub_18010BF90.c)
 */

volatile signed __int64 *__fastcall sub_1801E37D0(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_18010BF90(result);
  }
  return result;
}
