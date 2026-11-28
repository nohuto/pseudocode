/*
 * XREFs of sub_1803CD498 @ 0x1803CD498
 * Callers:
 *     sub_180165D30 @ 0x180165D30 (sub_180165D30.c)
 * Callees:
 *     sub_1803CD228 @ 0x1803CD228 (sub_1803CD228.c)
 */

_QWORD *__fastcall sub_1803CD498(_QWORD *a1, char a2)
{
  sub_1803CD228(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
