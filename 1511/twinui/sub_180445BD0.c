/*
 * XREFs of sub_180445BD0 @ 0x180445BD0
 * Callers:
 *     sub_180446983 @ 0x180446983 (sub_180446983.c)
 *     sub_180449FCA @ 0x180449FCA (sub_180449FCA.c)
 * Callees:
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 */

volatile signed __int64 *__fastcall sub_180445BD0(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_18028DAC0(result);
  }
  return result;
}
