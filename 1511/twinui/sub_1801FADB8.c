/*
 * XREFs of sub_1801FADB8 @ 0x1801FADB8
 * Callers:
 *     sub_18015B8B0 @ 0x18015B8B0 (sub_18015B8B0.c)
 * Callees:
 *     sub_1801FA300 @ 0x1801FA300 (sub_1801FA300.c)
 */

_QWORD *__fastcall sub_1801FADB8(_QWORD *a1, char a2)
{
  sub_1801FA300(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
