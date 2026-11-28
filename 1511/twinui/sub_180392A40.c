/*
 * XREFs of sub_180392A40 @ 0x180392A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803928B8 @ 0x1803928B8 (sub_1803928B8.c)
 */

void *__fastcall sub_180392A40(void *a1, char a2)
{
  sub_1803928B8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
