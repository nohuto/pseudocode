/*
 * XREFs of sub_1804DCCD0 @ 0x1804DCCD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804E0B40 @ 0x1804E0B40 (sub_1804E0B40.c)
 */

void *__fastcall sub_1804DCCD0(void *a1, char a2)
{
  sub_1804E0B40();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
