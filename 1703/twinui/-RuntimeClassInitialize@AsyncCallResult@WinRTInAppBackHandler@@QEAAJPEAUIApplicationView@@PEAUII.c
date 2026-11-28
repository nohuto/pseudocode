/*
 * XREFs of ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18041EE3C
 * Callers:
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@QEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEBQEAV4@@Z @ 0x18041E4A0 (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@QEAV2@.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x1800A049C (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThr.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A07B8 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180234488 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::RuntimeClassInitialize(
        WinRTInAppBackHandler::AsyncCallResult *this,
        IAppLayoutItem *view,
        IInAppBackHandlerNotifications *notification)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_view, view);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    &this->m_notification,
    notification);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&this->m_dispatcher);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher>(&this->m_dispatcher.ptr_);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1Bu,
    "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
    v5);
  return v6;
}
