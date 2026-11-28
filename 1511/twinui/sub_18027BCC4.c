/*
 * XREFs of sub_18027BCC4 @ 0x18027BCC4
 * Callers:
 *     sub_18027D994 @ 0x18027D994 (sub_18027D994.c)
 * Callees:
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 */

volatile signed __int32 *__fastcall sub_18027BCC4(volatile signed __int32 **a1)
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
