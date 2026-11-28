/*
 * XREFs of sub_180226E00 @ 0x180226E00
 * Callers:
 *     sub_18015D5F0 @ 0x18015D5F0 (sub_18015D5F0.c)
 *     sub_18015D600 @ 0x18015D600 (sub_18015D600.c)
 * Callees:
 *     sub_1802267A8 @ 0x1802267A8 (sub_1802267A8.c)
 */

void *__fastcall sub_180226E00(void *a1, char a2)
{
  sub_1802267A8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
