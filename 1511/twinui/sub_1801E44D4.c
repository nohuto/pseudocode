/*
 * XREFs of sub_1801E44D4 @ 0x1801E44D4
 * Callers:
 *     sub_180173AB2 @ 0x180173AB2 (sub_180173AB2.c)
 * Callees:
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 */

volatile signed __int32 *__fastcall sub_1801E44D4(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)sub_1800DCC50(result);
  }
  return result;
}
