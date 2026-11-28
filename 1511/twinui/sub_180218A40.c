/*
 * XREFs of sub_180218A40 @ 0x180218A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021891C @ 0x18021891C (sub_18021891C.c)
 */

void *__fastcall sub_180218A40(void *a1, char a2)
{
  sub_18021891C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
