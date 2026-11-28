/*
 * XREFs of sub_1801E3728 @ 0x1801E3728
 * Callers:
 *     sub_180176663 @ 0x180176663 (sub_180176663.c)
 * Callees:
 *     sub_180116A70 @ 0x180116A70 (sub_180116A70.c)
 */

volatile signed __int64 *__fastcall sub_1801E3728(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_180116A70(result);
  }
  return result;
}
