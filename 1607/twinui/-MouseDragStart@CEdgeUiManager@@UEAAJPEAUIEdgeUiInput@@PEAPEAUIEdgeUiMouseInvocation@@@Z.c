/*
 * XREFs of ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18034C6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000BC6C (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x18000BCD4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 */

__int64 __fastcall CEdgeUiManager::MouseDragStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rbx

  *a3 = 0LL;
  v6 = -2147024809;
  v7 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 128, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  v8 = v7;
  if ( (v7 == 2 || v7 == 8) && !*((_BYTE *)this + 60) )
  {
    v6 = CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)this - 128, v7, a3);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 36, (__int64)a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Start, dword_18067AFA0[v8]);
    }
  }
  return (unsigned int)v6;
}
