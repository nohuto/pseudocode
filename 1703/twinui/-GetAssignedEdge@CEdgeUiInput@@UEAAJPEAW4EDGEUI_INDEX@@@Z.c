/*
 * XREFs of ?GetAssignedEdge@CEdgeUiInput@@UEAAJPEAW4EDGEUI_INDEX@@@Z @ 0x1800CEB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::GetAssignedEdge(CEdgeUiInput *this, EDGEUI_INDEX *pEdgeIndex)
{
  *pEdgeIndex = (EDGEUI_INDEX)this->_spHint.ptr_;
  return 0LL;
}
