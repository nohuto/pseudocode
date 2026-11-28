/*
 * XREFs of sub_18049B7D0 @ 0x18049B7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18049B7D0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = off_18061E7E0;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
