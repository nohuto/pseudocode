/*
 * XREFs of ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x180232B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180016F98 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DiscreteInvokeForApp(
        CEdgeUiManager *this,
        EDGEUI_COMPONENT component,
        IImmersiveApplication *pApp)
{
  unsigned int v5; // ebx
  IEdgeUiDeviceManagerInternal *ptr; // rcx
  IEdgeUiInput *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiDiscreteInvocation> invoker; // [rsp+48h] [rbp+20h] BYREF

  if ( component == EUICMP_APPBAR )
  {
    ptr = this->_spEdgeUiDeviceManager.ptr_;
    if ( ptr )
      ptr->__vftable[1].Release(ptr);
    v7 = this->_rgInputs[0].ptr_;
    if ( v7 )
      v7->CancelMouseDrag(v7);
    invoker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invoker);
    invoker.ptr_ = 0LL;
    v8 = CEdgeUiManager::_AcquireInvokerForComponent(
           (CEdgeUiManager *)((char *)this - 136),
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
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &EdgeUi_Invoke_Discrete, 2u);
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
