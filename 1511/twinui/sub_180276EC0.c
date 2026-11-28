/*
 * XREFs of sub_180276EC0 @ 0x180276EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180276BD0 @ 0x180276BD0 (sub_180276BD0.c)
 */

void *__fastcall sub_180276EC0(void *a1, char a2)
{
  sub_180276BD0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
