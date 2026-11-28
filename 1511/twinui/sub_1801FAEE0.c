/*
 * XREFs of sub_1801FAEE0 @ 0x1801FAEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F9F18 @ 0x1801F9F18 (sub_1801F9F18.c)
 */

_QWORD *__fastcall sub_1801FAEE0(_QWORD *a1, char a2)
{
  sub_1801F9F18((__int64)(a1 + 1));
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
