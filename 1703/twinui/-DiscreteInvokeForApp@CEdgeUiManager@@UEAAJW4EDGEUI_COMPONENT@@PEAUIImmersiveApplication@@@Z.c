/*
 * XREFs of ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x18024F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180009484 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DiscreteInvokeForApp(
        CEdgeUiManager *this,
        EDGEUI_COMPONENT component,
        IImmersiveApplication *pApp)
{
  unsigned int v5; // ebx
  IEdgeUiInput *ptr; // rcx
  IEdgeUiInput *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiDiscreteInvocation> invoker; // [rsp+48h] [rbp+20h] BYREF

  if ( component == EUICMP_APPBAR )
  {
    ptr = this->_rgInputs[2].ptr_;
    if ( ptr )
      ptr->CancelTouchSwipe(ptr);
    v7 = this->_rgInputs[3].ptr_;
    if ( v7 )
      v7->CancelMouseDrag(v7);
    invoker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invoker);
    invoker.ptr_ = 0LL;
    v8 = CEdgeUiManager::_AcquireInvokerForComponent(
           (CEdgeUiManager *)((char *)this - 112),
           2u,
           &GUID_dbe2131e_3ade_4b92_93aa_b54f672ab7a3,
           (void **)&invoker.ptr_);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = invoker.ptr_->InvokeForApp(invoker.ptr_, pApp);
      v5 = v8;
      if ( v8 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Discrete, 2u);
        v5 = 0;
        goto LABEL_15;
      }
      v9 = 1278;
    }
    else
    {
      v9 = 1277;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v8);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invoker);
    return v5;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(retaddr, 0x4EFu, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", -2147024809);
  return v5;
}
