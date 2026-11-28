/*
 * XREFs of sub_1804DE450 @ 0x1804DE450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1804DE450(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = off_18061EB08;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
