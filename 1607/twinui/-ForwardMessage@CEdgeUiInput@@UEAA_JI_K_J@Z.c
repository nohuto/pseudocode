/*
 * XREFs of ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x18034E5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::ForwardMessage(CEdgeUiInput *this, UINT a2, HDC a3, unsigned __int64 a4)
{
  return CEdgeUiInput::_WndProc((CEdgeUiInput *)((char *)this - 24), a2, a3, a4, 1);
}
