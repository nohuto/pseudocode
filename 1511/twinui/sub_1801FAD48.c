/*
 * XREFs of sub_1801FAD48 @ 0x1801FAD48
 * Callers:
 *     sub_18015B890 @ 0x18015B890 (sub_18015B890.c)
 * Callees:
 *     sub_1801FA134 @ 0x1801FA134 (sub_1801FA134.c)
 */

_QWORD *__fastcall sub_1801FAD48(_QWORD *a1, char a2)
{
  sub_1801FA134(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
