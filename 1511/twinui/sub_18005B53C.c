/*
 * XREFs of sub_18005B53C @ 0x18005B53C
 * Callers:
 *     sub_18005B3C4 @ 0x18005B3C4 (sub_18005B3C4.c)
 * Callees:
 *     sub_180133948 @ 0x180133948 (sub_180133948.c)
 */

volatile signed __int32 **__fastcall sub_18005B53C(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax

  sub_180133948(a1);
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
