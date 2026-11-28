/*
 * XREFs of sub_180204B10 @ 0x180204B10
 * Callers:
 *     sub_18015C5E0 @ 0x18015C5E0 (sub_18015C5E0.c)
 * Callees:
 *     sub_1802049FC @ 0x1802049FC (sub_1802049FC.c)
 */

void *__fastcall sub_180204B10(void *a1, char a2)
{
  sub_1802049FC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
