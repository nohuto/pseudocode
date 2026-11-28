/*
 * XREFs of sub_1804D4D70 @ 0x1804D4D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D4B80 @ 0x1804D4B80 (sub_1804D4B80.c)
 */

_QWORD *__fastcall sub_1804D4D70(_QWORD *a1, char a2)
{
  sub_1804D4B80(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
