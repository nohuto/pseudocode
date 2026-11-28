/*
 * XREFs of sub_1804A01D4 @ 0x1804A01D4
 * Callers:
 *     sub_18016D350 @ 0x18016D350 (sub_18016D350.c)
 * Callees:
 *     sub_1804A0104 @ 0x1804A0104 (sub_1804A0104.c)
 */

void *__fastcall sub_1804A01D4(void *a1, char a2)
{
  sub_1804A0104((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
