/*
 * XREFs of sub_18058F5A0 @ 0x18058F5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058F5A0(__int64 a1, __int64 a2)
{
  if ( !a2 )
    __fastfail(7u);
  *(_QWORD *)a2 = off_180611A78;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 40);
  return a2;
}
