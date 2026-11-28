/*
 * XREFs of ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x180235310
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800382A0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::ForwardMessage(CEdgeUiInput *this, UINT msg, WPARAM wParam, unsigned __int64 lParam)
{
  return CEdgeUiInput::_WndProc((CEdgeUiInput *)((char *)this - 32), msg, wParam, lParam, 1);
}
