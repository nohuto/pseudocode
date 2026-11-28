/*
 * XREFs of ?CommitSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18047D060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::CommitSwipe(CEdgeInvoker *this, unsigned int __formal, tagPOINT a3)
{
  int Service; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUi; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::IEdgeUiMouseInvocation::IUnknown::__vftable) )
  {
    spEdgeUi.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
    Service = IUnknown_QueryService(
                *(IUnknown **)&this[-1]._rcWorkArea.top,
                (const GUID *const)&SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                (void **)&spEdgeUi.ptr_);
    v5 = Service;
    if ( Service < 0 )
    {
      v6 = 171;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", Service);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
      return v5;
    }
    Service = spEdgeUi.ptr_->BeginInputObservation(spEdgeUi.ptr_, *(EDGEUI_COMPONENT *)&this->_fHasInvoked);
    v5 = Service;
    if ( Service < 0 )
    {
      v6 = 172;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUi);
  }
  return 0LL;
}
