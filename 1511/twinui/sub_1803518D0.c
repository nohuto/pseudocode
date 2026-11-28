/*
 * XREFs of sub_1803518D0 @ 0x1803518D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C9674 @ 0x1802C9674 (sub_1802C9674.c)
 */

void *__fastcall sub_1803518D0(void *a1, char a2)
{
  sub_1802C9674((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
