/*
 * XREFs of sub_1801E36D4 @ 0x1801E36D4
 * Callers:
 *     sub_18017669D @ 0x18017669D (sub_18017669D.c)
 * Callees:
 *     sub_18010B980 @ 0x18010B980 (sub_18010B980.c)
 */

volatile signed __int64 *__fastcall sub_1801E36D4(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_18010B980(result);
  }
  return result;
}
