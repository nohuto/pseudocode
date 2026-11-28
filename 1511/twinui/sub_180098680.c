/*
 * XREFs of sub_180098680 @ 0x180098680
 * Callers:
 *     sub_1800989D0 @ 0x1800989D0 (sub_1800989D0.c)
 *     sub_18015FBE0 @ 0x18015FBE0 (sub_18015FBE0.c)
 * Callees:
 *     sub_1800986B8 @ 0x1800986B8 (sub_1800986B8.c)
 */

void *__fastcall sub_180098680(void *a1, char a2)
{
  sub_1800986B8();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
