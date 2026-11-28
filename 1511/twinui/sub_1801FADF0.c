/*
 * XREFs of sub_1801FADF0 @ 0x1801FADF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 */

_QWORD *__fastcall sub_1801FADF0(_QWORD *a1, char a2)
{
  sub_1801F9E9C((__int64)(a1 + 1));
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
