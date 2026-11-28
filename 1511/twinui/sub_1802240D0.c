/*
 * XREFs of sub_1802240D0 @ 0x1802240D0
 * Callers:
 *     sub_18015D4B0 @ 0x18015D4B0 (sub_18015D4B0.c)
 * Callees:
 *     sub_180223FCC @ 0x180223FCC (sub_180223FCC.c)
 */

void *__fastcall sub_1802240D0(void *a1, char a2)
{
  sub_180223FCC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
