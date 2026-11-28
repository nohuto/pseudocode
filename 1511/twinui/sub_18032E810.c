/*
 * XREFs of sub_18032E810 @ 0x18032E810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032E298 @ 0x18032E298 (sub_18032E298.c)
 */

void *__fastcall sub_18032E810(void *a1, char a2)
{
  sub_18032E298((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
