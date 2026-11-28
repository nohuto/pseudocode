/*
 * XREFs of sub_1804303B0 @ 0x1804303B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042FA94 @ 0x18042FA94 (sub_18042FA94.c)
 */

_QWORD *__fastcall sub_1804303B0(_QWORD *a1, char a2)
{
  sub_18042FA94(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
