/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180233620
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800170C4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800171C8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        IEdgeUiMouseInvocation **ppInvoker)
{
  CEdgeUiManager *v3; // r15
  int v7; // edi
  EDGEUI_INDEX v8; // eax
  __int64 v9; // rbx

  *ppInvoker = 0LL;
  v3 = (CEdgeUiManager *)((char *)this - 152);
  v7 = -2147024809;
  v8 = (unsigned int)CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 152), pEdgeInput);
  v9 = v8;
  if ( (v8 == EDGEIDX_TOP || v8 == EDGEIDX_CORNERCOUNT) && !BYTE4(this->_rgPublish._celemCapacity) )
  {
    v7 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v3, v8, ppInvoker);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=(
        (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_rgPointerDevices._celemCapacity,
        (IAppLayoutItem *)pEdgeInput);
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Invoke_Continuous_Start,
          s_rgComponentMapForMouse[v9]);
    }
  }
  return (unsigned int)v7;
}
