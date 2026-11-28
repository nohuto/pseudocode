/*
 * XREFs of sub_180201DDC @ 0x180201DDC
 * Callers:
 *     sub_18015C490 @ 0x18015C490 (sub_18015C490.c)
 * Callees:
 *     sub_180201D44 @ 0x180201D44 (sub_180201D44.c)
 */

void *__fastcall sub_180201DDC(void *a1, char a2)
{
  sub_180201D44((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
