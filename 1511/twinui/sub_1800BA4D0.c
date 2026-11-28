/*
 * XREFs of sub_1800BA4D0 @ 0x1800BA4D0
 * Callers:
 *     sub_180133A30 @ 0x180133A30 (sub_180133A30.c)
 * Callees:
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 */

void *__fastcall sub_1800BA4D0(void *a1, char a2)
{
  sub_1800BBCB0();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
