/*
 * XREFs of ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180086490
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyTrayStuckPlaceChanged(
        CEdgeUiManager *this,
        EDGEUI_TRAYSTUCKPLACE trayStuckPlace)
{
  if ( LODWORD(this->_spCurrentTouchInput.ptr_) != trayStuckPlace )
  {
    LODWORD(this->_spCurrentTouchInput.ptr_) = trayStuckPlace;
    CEdgeUiManager::_LayoutEdgeUiInputs((CEdgeUiManager *)((char *)this - 112), EDGE_LAYOUT_TRAYSTUCKPLACECHANGE);
  }
  return 0LL;
}
