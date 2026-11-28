/*
 * XREFs of sub_180283C40 @ 0x180283C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180283C40(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F4680;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
