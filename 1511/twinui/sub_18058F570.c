/*
 * XREFs of sub_18058F570 @ 0x18058F570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058F570(__int64 a1, __int64 a2)
{
  if ( !a2 )
    __fastfail(7u);
  *(_QWORD *)a2 = off_18061EE48;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return a2;
}
