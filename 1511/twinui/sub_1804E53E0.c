/*
 * XREFs of sub_1804E53E0 @ 0x1804E53E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1804E53E0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F4568;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
