/*
 * XREFs of sub_1804A2070 @ 0x1804A2070
 * Callers:
 *     sub_18016D380 @ 0x18016D380 (sub_18016D380.c)
 * Callees:
 *     sub_1804A1E30 @ 0x1804A1E30 (sub_1804A1E30.c)
 */

void *__fastcall sub_1804A2070(void *a1, char a2)
{
  sub_1804A1E30((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
