/*
 * XREFs of sub_180445F10 @ 0x180445F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180445B58 @ 0x180445B58 (sub_180445B58.c)
 */

void *__fastcall sub_180445F10(void *a1, char a2)
{
  sub_180445B58((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
