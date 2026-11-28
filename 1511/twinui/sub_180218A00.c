/*
 * XREFs of sub_180218A00 @ 0x180218A00
 * Callers:
 *     sub_18015D440 @ 0x18015D440 (sub_18015D440.c)
 * Callees:
 *     sub_180218888 @ 0x180218888 (sub_180218888.c)
 */

void *__fastcall sub_180218A00(void *a1, char a2)
{
  sub_180218888((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
