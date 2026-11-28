/*
 * XREFs of sub_1801E44F8 @ 0x1801E44F8
 * Callers:
 *     sub_180173DEC @ 0x180173DEC (sub_180173DEC.c)
 *     sub_180174A58 @ 0x180174A58 (sub_180174A58.c)
 * Callees:
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 */

volatile signed __int32 *__fastcall sub_1801E44F8(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)sub_1800DF4C0(result);
  }
  return result;
}
