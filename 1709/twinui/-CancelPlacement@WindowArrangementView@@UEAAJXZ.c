/*
 * XREFs of ?CancelPlacement@WindowArrangementView@@UEAAJXZ @ 0x18042DA00
 * Callers:
 *     ?TryInvokeBack@WindowArrangementView@@UEAAJXZ @ 0x180430D00 (-TryInvokeBack@WindowArrangementView@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CDCompBatchAnimationCallback_CreateInstance__lambda_680d25732f4a5b7ac65d28113c2a0803___ @ 0x18042C964 (CDCompBatchAnimationCallback_CreateInstance__lambda_680d25732f4a5b7ac65d28113c2a0803___.c)
 *     _lambda_680d25732f4a5b7ac65d28113c2a0803_::operator() @ 0x18042D46C (_lambda_680d25732f4a5b7ac65d28113c2a0803_--operator().c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18042DC8C (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall WindowArrangementView::CancelPlacement(WindowArrangementView *this)
{
  WindowArrangementView *v2; // rsi
  WindowArrangementView *ptr; // rbx
  HRESULT Instance__lambda_680d25732f4a5b7ac65d28113c2a0803; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+20h]
  Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback> callbackObject; // [rsp+50h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<WindowArrangementView> refHolder; // [rsp+58h] [rbp+30h] BYREF
  WindowArrangementView::CancelPlacement::__l2::<lambda_680d25732f4a5b7ac65d28113c2a0803> callback; // [rsp+60h] [rbp+38h] BYREF
  WindowArrangementView::CancelPlacement::__l2::<lambda_680d25732f4a5b7ac65d28113c2a0803> v13; // [rsp+68h] [rbp+40h] BYREF

  if ( !this->m_placeModeBackContractCookie.m_unregisterFunction._Space._Buffer[100]
    && !this->m_placeModeBackContractCookie.m_unregisterFunction._Space._Buffer[98] )
  {
    v2 = (WindowArrangementView *)((char *)this - 48);
    ptr = (WindowArrangementView *)((char *)this - 48);
    refHolder.ptr_ = (WindowArrangementView *)((char *)this - 48);
    if ( this != (WindowArrangementView *)48 )
    {
      _InterlockedIncrement(&v2->refcount_);
      ptr = refHolder.ptr_;
    }
    callback.refHolder.ptr_ = ptr;
    if ( ptr )
    {
      _InterlockedIncrement(&ptr->refcount_);
      ptr = refHolder.ptr_;
    }
    callbackObject.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callbackObject);
    v13.refHolder.ptr_ = ptr;
    if ( ptr )
      _InterlockedIncrement(&ptr->refcount_);
    Instance__lambda_680d25732f4a5b7ac65d28113c2a0803 = CDCompBatchAnimationCallback_CreateInstance__lambda_680d25732f4a5b7ac65d28113c2a0803_(
                                                          (WindowArrangementView::CancelPlacement::__l2::<lambda_680d25732f4a5b7ac65d28113c2a0803>)&v13,
                                                          &callbackObject.ptr_);
    v5 = Instance__lambda_680d25732f4a5b7ac65d28113c2a0803;
    if ( Instance__lambda_680d25732f4a5b7ac65d28113c2a0803 < 0 )
    {
      v6 = 553;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        Instance__lambda_680d25732f4a5b7ac65d28113c2a0803);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callbackObject);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&callback);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&refHolder);
      return v5;
    }
    v7 = WindowArrangementView::EnablePlaceModeDropFeedback(
           v2,
           SuppressImplicit|SuppressPotential,
           0LL,
           callbackObject.ptr_);
    if ( v7 >= 0 )
    {
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeInputCallback,IApplicationViewChangeListener,IDragVisualHost,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >_vtbl *, _QWORD, _QWORD))this->QueryInterface
       + 4))(
        this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IWindowArrangementView,ITabletModeInputCallback,IApplicationViewChangeListener,IDragVisualHost,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IWindowArrangementView,ITabletModeInputCallback,IApplicationViewChangeListener,IDragVisualHost,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IWindowArrangementView,ITabletModeInputCallback,IApplicationViewChangeListener,IDragVisualHost,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowArrangementView,ITabletModeInputCallback,IApplicationViewChangeListener,IDragVisualHost,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeInputCallback,IApplicationViewChangeListener,IDragVisualHost,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::ITabletModeInputCallback::IUnknown::__vftable,
        0LL,
        0LL);
      this->m_placeModeBackContractCookie.m_unregisterFunction._Space._Buffer[100] = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x22Au, "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v7);
      Instance__lambda_680d25732f4a5b7ac65d28113c2a0803 = lambda_680d25732f4a5b7ac65d28113c2a0803_::operator()(&callback.refHolder.ptr_);
      v5 = Instance__lambda_680d25732f4a5b7ac65d28113c2a0803;
      if ( Instance__lambda_680d25732f4a5b7ac65d28113c2a0803 < 0 )
      {
        v6 = 561;
        goto LABEL_14;
      }
    }
    v5 = 0;
    goto LABEL_17;
  }
  return 0LL;
}
