/*
 * XREFs of sub_1803D0348 @ 0x1803D0348
 * Callers:
 *     sub_180165E60 @ 0x180165E60 (sub_180165E60.c)
 * Callees:
 *     sub_1803D0098 @ 0x1803D0098 (sub_1803D0098.c)
 */

_QWORD *__fastcall sub_1803D0348(_QWORD *a1, char a2)
{
  sub_1803D0098(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
