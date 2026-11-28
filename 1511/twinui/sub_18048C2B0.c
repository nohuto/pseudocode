/*
 * XREFs of sub_18048C2B0 @ 0x18048C2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048C210 @ 0x18048C210 (sub_18048C210.c)
 */

_QWORD *__fastcall sub_18048C2B0(_QWORD *a1, char a2)
{
  sub_18048C210(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
