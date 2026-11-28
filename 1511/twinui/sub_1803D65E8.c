/*
 * XREFs of sub_1803D65E8 @ 0x1803D65E8
 * Callers:
 *     sub_180166040 @ 0x180166040 (sub_180166040.c)
 * Callees:
 *     sub_1803D5840 @ 0x1803D5840 (sub_1803D5840.c)
 */

_QWORD *__fastcall sub_1803D65E8(_QWORD *a1, char a2)
{
  sub_1803D5840(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
