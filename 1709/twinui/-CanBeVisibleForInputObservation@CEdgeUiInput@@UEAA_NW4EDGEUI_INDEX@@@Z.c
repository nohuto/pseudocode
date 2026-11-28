/*
 * XREFs of ?CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z @ 0x180017AD0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800375D0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CEdgeUiInput::CanBeVisibleForInputObservation(CEdgeUiInput *this, EDGEUI_INDEX edgeIndexObserver)
{
  char v2; // r8

  v2 = 0;
  switch ( LODWORD(this->_spMouseInvoker.ptr_) )
  {
    case 2:
      return ((edgeIndexObserver - 3) & 0xFFFFFFFD) == 0;
    case 3:
      if ( edgeIndexObserver == EDGEIDX_TOP || (unsigned int)(edgeIndexObserver - 5) <= 2 )
        return 1;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      return (unsigned int)(edgeIndexObserver - 2) <= 1;
    case 8:
      return edgeIndexObserver == EDGEIDX_TOP;
  }
  return v2;
}
