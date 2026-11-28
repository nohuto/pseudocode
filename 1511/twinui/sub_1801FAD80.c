/*
 * XREFs of sub_1801FAD80 @ 0x1801FAD80
 * Callers:
 *     sub_18015B8A0 @ 0x18015B8A0 (sub_18015B8A0.c)
 * Callees:
 *     sub_1801FA224 @ 0x1801FA224 (sub_1801FA224.c)
 */

_QWORD *__fastcall sub_1801FAD80(_QWORD *a1, char a2)
{
  sub_1801FA224(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
