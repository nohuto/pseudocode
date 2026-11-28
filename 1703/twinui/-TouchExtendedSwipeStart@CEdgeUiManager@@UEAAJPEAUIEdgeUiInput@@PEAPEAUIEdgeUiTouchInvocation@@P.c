/*
 * XREFs of ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1802506E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180009484 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800095A8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 */

__int64 __fastcall CEdgeUiManager::TouchExtendedSwipeStart(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        IEdgeUiTouchInvocation **ppInvoker,
        int *pfSwipeCancelled)
{
  CEdgeUiManager *v4; // rbp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi

  *ppInvoker = 0LL;
  v4 = (CEdgeUiManager *)((char *)this - 128);
  *pfSwipeCancelled = 0;
  v6 = -2147024809;
  v7 = CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 128), pEdgeInput);
  v8 = v7;
  if ( v7 == 2 || v7 == 8 )
  {
    v6 = CEdgeUiManager::_AcquireInvokerForComponent(
           v4,
           5u,
           &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           (void **)ppInvoker);
    if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_q(
        Microsoft_Windows_Immersive_ShellHandle,
        &EdgeUi_Invoke_Continuous_ExtendedStart,
        s_rgComponentMapForTouch[v8]);
  }
  return (unsigned int)v6;
}
