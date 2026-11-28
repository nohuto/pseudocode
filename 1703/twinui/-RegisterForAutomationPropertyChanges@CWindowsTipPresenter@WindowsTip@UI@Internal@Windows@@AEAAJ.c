/*
 * XREFs of ?RegisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x180438324
 * Callers:
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x180438408 (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIU.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterForAutomationPropertyChanges(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        IUIAutomation *uiAutomation,
        IUIAutomationElement *automationElement,
        TreeScope scope)
{
  HRESULT v8; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v8 = uiAutomation->AddPropertyChangedEventHandlerNativeArray(
         uiAutomation,
         automationElement,
         scope,
         0LL,
         this,
         rgMonitorableProperties,
         7);
  if ( v8 < 0 )
  {
    v9 = 863;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v8);
    return (unsigned int)v8;
  }
  v8 = uiAutomation->AddStructureChangedEventHandler(
         uiAutomation,
         automationElement,
         scope,
         0LL,
         (IUIAutomationStructureChangedEventHandler *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUIAutomationStructureChangedEventHandler,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,Microsoft::WRL::Details::Nil> > > >,1,0> & -(__int64)(this != 0LL)));
  if ( v8 < 0 )
  {
    v9 = 866;
    goto LABEL_3;
  }
  this->m_propertyChangedThreadId = GetCurrentThreadId();
  return 0LL;
}
