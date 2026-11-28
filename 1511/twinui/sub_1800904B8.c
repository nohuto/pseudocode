/*
 * XREFs of sub_1800904B8 @ 0x1800904B8
 * Callers:
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800904B8(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0LL;
  if ( a1 != a2 )
  {
    *a1 = *a2;
    *a2 = 0LL;
  }
  return a1;
}
