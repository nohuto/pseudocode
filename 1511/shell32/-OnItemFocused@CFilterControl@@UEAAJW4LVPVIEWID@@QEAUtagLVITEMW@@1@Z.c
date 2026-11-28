/*
 * XREFs of ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x1802E3D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x1802E45A0 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     ?_GetSpinnerIndex@CFilterControl@@AEAAHXZ @ 0x1802E4FA0 (-_GetSpinnerIndex@CFilterControl@@AEAAHXZ.c)
 */

__int64 __fastcall CFilterControl::OnItemFocused(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx

  if ( (*(_BYTE *)(a1 + 28) & 2) != 0 && a2 == 1 )
  {
    if ( !a4 )
    {
      LODWORD(v5) = -1;
LABEL_7:
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)(a1 - 8), v5);
      return 0LL;
    }
    v5 = *(_QWORD *)(a4 + 40);
    if ( (int)CFilterControl::_GetSpinnerIndex((CFilterControl *)(a1 - 8)) != v5 )
      goto LABEL_7;
  }
  return 0LL;
}
