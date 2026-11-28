/*
 * XREFs of sub_1801E36B0 @ 0x1801E36B0
 * Callers:
 *     sub_1801766D7 @ 0x1801766D7 (sub_1801766D7.c)
 * Callees:
 *     sub_18010B440 @ 0x18010B440 (sub_18010B440.c)
 */

volatile signed __int64 *__fastcall sub_1801E36B0(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_18010B440(result);
  }
  return result;
}
