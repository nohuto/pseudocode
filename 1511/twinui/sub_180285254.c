/*
 * XREFs of sub_180285254 @ 0x180285254
 * Callers:
 *     sub_180285960 @ 0x180285960 (sub_180285960.c)
 * Callees:
 *     sub_180039AC4 @ 0x180039AC4 (sub_180039AC4.c)
 */

void **__fastcall sub_180285254(void **a1, void **a2)
{
  if ( a1 != a2 )
  {
    sub_180039AC4(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
