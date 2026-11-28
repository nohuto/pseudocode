/*
 * XREFs of sub_1803DB560 @ 0x1803DB560
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D4C20 @ 0x1803D4C20 (sub_1803D4C20.c)
 */

_QWORD *__fastcall sub_1803DB560(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = off_180681D08;
  sub_1803D4C20(a2 + 1, (_QWORD *)(a1 + 8));
  return a2;
}
