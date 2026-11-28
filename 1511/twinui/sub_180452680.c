/*
 * XREFs of sub_180452680 @ 0x180452680
 * Callers:
 *     sub_1804509F1 @ 0x1804509F1 (sub_1804509F1.c)
 * Callees:
 *     sub_1802786F0 @ 0x1802786F0 (sub_1802786F0.c)
 */

volatile signed __int32 *__fastcall sub_180452680(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)sub_1802786F0(result);
  }
  return result;
}
