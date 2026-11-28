/*
 * XREFs of sub_1801E3434 @ 0x1801E3434
 * Callers:
 *     sub_18017657B @ 0x18017657B (sub_18017657B.c)
 * Callees:
 *     sub_180122F20 @ 0x180122F20 (sub_180122F20.c)
 */

volatile signed __int64 *__fastcall sub_1801E3434(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_180122F20(result);
  }
  return result;
}
