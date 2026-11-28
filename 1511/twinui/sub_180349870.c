/*
 * XREFs of sub_180349870 @ 0x180349870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 */

void *__fastcall sub_180349870(void *a1, char a2)
{
  sub_180349168((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
