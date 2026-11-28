/*
 * XREFs of ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1802506B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x180250E08 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::TabletModeChanged(CEdgeUiManager *this, _TABLETMODESTATE __formal)
{
  CEdgeUiManager *v2; // rbx

  if ( LODWORD(this->_rgPublish._celem) )
  {
    v2 = (CEdgeUiManager *)((char *)this - 136);
    CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 136));
    CEdgeUiManager::_LayoutEdgeUiInputs(v2, EDGE_LAYOUT_MODECHANGE);
  }
  return 0LL;
}
