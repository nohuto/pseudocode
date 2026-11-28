/*
 * XREFs of sub_1801E308C @ 0x1801E308C
 * Callers:
 *     sub_180173087 @ 0x180173087 (sub_180173087.c)
 * Callees:
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 */

volatile signed __int32 *__fastcall sub_1801E308C(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)sub_1800DC9B0(result);
  }
  return result;
}
