/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1802504C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800095A8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180185650 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        IEdgeUiMouseInvocation **ppInvoker)
{
  int v6; // edi
  EDGEUI_INDEX v7; // eax
  __int64 v8; // rbx

  *ppInvoker = 0LL;
  v6 = -2147024809;
  v7 = (unsigned int)CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 128), pEdgeInput);
  v8 = v7;
  if ( (v7 == EDGEIDX_TOP || v7 == EDGEIDX_CORNERCOUNT) && !BYTE4(this->_rgPublish._celemCapacity) )
  {
    v6 = CEdgeUiManager::_AcquireMouseInvokerForEdge((CEdgeUiManager *)((char *)this - 128), v7, ppInvoker);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=(
        (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_rgInputs[1],
        (IAppLayoutItem *)pEdgeInput);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_q(
          Microsoft_Windows_Immersive_ShellHandle,
          &EdgeUi_Invoke_Continuous_Start,
          s_rgComponentMapForMouse[v8]);
    }
  }
  return (unsigned int)v6;
}
