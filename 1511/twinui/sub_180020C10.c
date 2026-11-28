/*
 * XREFs of sub_180020C10 @ 0x180020C10
 * Callers:
 *     sub_180098300 @ 0x180098300 (sub_180098300.c)
 *     sub_1800E5A60 @ 0x1800E5A60 (sub_1800E5A60.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 * Callees:
 *     sub_180096BC0 @ 0x180096BC0 (sub_180096BC0.c)
 *     sub_1800E8768 @ 0x1800E8768 (sub_1800E8768.c)
 */

_QWORD *__fastcall sub_180020C10(_QWORD *a1, char a2)
{
  if ( a1[5] )
  {
    a1[5] = 0LL;
    sub_180096BC0();
  }
  sub_1800E8768(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
