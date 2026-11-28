/*
 * XREFs of sub_180226CC0 @ 0x180226CC0
 * Callers:
 *     sub_18015D5E0 @ 0x18015D5E0 (sub_18015D5E0.c)
 * Callees:
 *     sub_180226678 @ 0x180226678 (sub_180226678.c)
 */

void *__fastcall sub_180226CC0(void *a1, char a2)
{
  sub_180226678((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
