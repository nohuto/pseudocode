/*
 * XREFs of sub_180028940 @ 0x180028940
 * Callers:
 *     sub_1800286F0 @ 0x1800286F0 (sub_1800286F0.c)
 * Callees:
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 */

void *__fastcall sub_180028940(void *a1, char a2)
{
  sub_180028B98();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
