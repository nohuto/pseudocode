/*
 * XREFs of sub_18020B070 @ 0x18020B070
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020A2CC @ 0x18020A2CC (sub_18020A2CC.c)
 */

_QWORD *__fastcall sub_18020B070(_QWORD *a1, char a2)
{
  sub_18020A2CC((__int64)(a1 + 1));
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
