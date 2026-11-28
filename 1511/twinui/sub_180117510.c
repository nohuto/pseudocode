/*
 * XREFs of sub_180117510 @ 0x180117510
 * Callers:
 *     sub_180116FE0 @ 0x180116FE0 (sub_180116FE0.c)
 * Callees:
 *     sub_180117548 @ 0x180117548 (sub_180117548.c)
 */

void *__fastcall sub_180117510(void *a1, char a2)
{
  sub_180117548();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
