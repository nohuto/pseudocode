/*
 * XREFs of ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18000B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x18000BB2C (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::TabletModeChanged(__int64 a1)
{
  __int64 v1; // rbx

  if ( *(_DWORD *)(a1 + 40) )
  {
    v1 = a1 - 136;
    CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)(a1 - 136));
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 3LL);
  }
  return 0LL;
}
