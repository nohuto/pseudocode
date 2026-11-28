/*
 * XREFs of ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x180185C40
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180252778 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180252960 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_GetCornerOrEdge(CEdgeUiInput *this, bool fTopBottomOverride)
{
  __int64 result; // rax

  result = (unsigned int)s_rgCornerMap[this->_edgeIndex];
  if ( fTopBottomOverride )
  {
    if ( this->_edgeIndex == EDGEIDX_BOTTOM )
    {
      return 4LL;
    }
    else if ( this->_edgeIndex == EDGEIDX_TOP )
    {
      return 5LL;
    }
  }
  return result;
}
