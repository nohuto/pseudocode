/*
 * XREFs of sub_180114E20 @ 0x180114E20
 * Callers:
 *     sub_1801147A0 @ 0x1801147A0 (sub_1801147A0.c)
 * Callees:
 *     sub_180115434 @ 0x180115434 (sub_180115434.c)
 */

void *__fastcall sub_180114E20(void *a1, char a2)
{
  sub_180115434();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
