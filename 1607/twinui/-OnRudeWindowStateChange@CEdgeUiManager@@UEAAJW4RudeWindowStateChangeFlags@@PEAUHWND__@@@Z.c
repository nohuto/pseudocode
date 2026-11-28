/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801A6BB0
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1801A69D4 (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x1801A6C1C (s_ShouldDisableTouchWhenFullscreen.c)
 */

__int64 __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v3; // si
  char v5; // di

  v3 = *(_BYTE *)(a1 + 80);
  v5 = *(_BYTE *)(a1 + 83);
  *(_BYTE *)(a1 + 80) = a2 & 1;
  if ( (a2 & 1) != 0 )
    *(_BYTE *)(a1 + 83) = s_ShouldDisableTouchWhenFullscreen(a3);
  else
    *(_BYTE *)(a1 + 83) = 0;
  if ( *(_BYTE *)(a1 + 80) != v3 || *(_BYTE *)(a1 + 83) != v5 )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 104, 1u);
  return 0LL;
}
