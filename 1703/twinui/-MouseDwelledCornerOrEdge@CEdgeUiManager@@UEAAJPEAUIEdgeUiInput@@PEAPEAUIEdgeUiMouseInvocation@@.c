/*
 * XREFs of ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180250570
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800095A8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDwelledCornerOrEdge(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        IEdgeUiMouseInvocation **ppInvoker)
{
  CEdgeUiManager *v3; // rbx
  EDGEUI_INDEX v5; // eax

  *ppInvoker = 0LL;
  v3 = (CEdgeUiManager *)((char *)this - 128);
  v5 = (unsigned int)CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 128), pEdgeInput);
  return CEdgeUiManager::_AcquireMouseInvokerForEdge(v3, v5, ppInvoker);
}
