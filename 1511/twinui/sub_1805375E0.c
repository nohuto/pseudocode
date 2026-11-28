/*
 * XREFs of sub_1805375E0 @ 0x1805375E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805374C4 @ 0x1805374C4 (sub_1805374C4.c)
 */

void *__fastcall sub_1805375E0(void *a1, char a2)
{
  sub_1805374C4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
