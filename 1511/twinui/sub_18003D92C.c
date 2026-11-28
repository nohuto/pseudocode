/*
 * XREFs of sub_18003D92C @ 0x18003D92C
 * Callers:
 *     sub_18003D7D8 @ 0x18003D7D8 (sub_18003D7D8.c)
 * Callees:
 *     sub_18003D890 @ 0x18003D890 (sub_18003D890.c)
 */

volatile signed __int32 **__fastcall sub_18003D92C(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax

  sub_18003D890(a1);
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
