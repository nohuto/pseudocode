/*
 * XREFs of sub_1803A3CE0 @ 0x1803A3CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A3C4C @ 0x1803A3C4C (sub_1803A3C4C.c)
 */

void *__fastcall sub_1803A3CE0(void *a1, char a2)
{
  sub_1803A3C4C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
