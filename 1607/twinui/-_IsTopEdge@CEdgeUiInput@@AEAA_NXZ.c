/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180072040
 * Callers:
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x180071568 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800719B0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18034EA7C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18034F26C (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  return *((_DWORD *)this + 30) == 2 || *((_DWORD *)this + 30) == 8;
}
