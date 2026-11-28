/*
 * XREFs of sub_1801E3338 @ 0x1801E3338
 * Callers:
 *     sub_18027D988 @ 0x18027D988 (sub_18027D988.c)
 * Callees:
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 */

volatile signed __int32 *__fastcall sub_1801E3338(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)sub_18012D090(result);
  }
  return result;
}
