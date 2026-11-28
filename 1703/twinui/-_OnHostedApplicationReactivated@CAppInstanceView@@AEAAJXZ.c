/*
 * XREFs of ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x180387FA8
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18038698C (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037B49C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x1803851D0 (-SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_OnHostedApplicationReactivated(CAppInstanceView *this)
{
  int v2; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v4; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IHostedViewEventSink> spSink; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v6; // [rsp+50h] [rbp+18h]

  v2 = 0;
  CAppInstanceView::SetAppLaunchModeAndStartLocationPath(
    (CAppInstanceView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerView,Microsoft::WRL::Details::InterfaceList<IWaitHandle,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewPriv,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil> > > >,1,0>,
    HOSTED_APP_LAUNCH_MODE_JUMPLIST,
    0LL);
  if ( this->_wpHostedViewEventSink.ptr_ )
  {
    spSink.ptr_ = 0LL;
    v6 = &v4;
    v4.ptr_ = (IAppLayoutItem *)this->_wpHostedViewEventSink.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v4);
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedViewEventSink>>>(
           (Microsoft::WRL::WeakRef)&v4,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedViewEventSink> >)&spSink);
    if ( v2 >= 0 )
      v2 = spSink.ptr_->OnLocationReset(spSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSink);
  }
  return (unsigned int)v2;
}
