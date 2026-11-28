/*
 * XREFs of ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018AC60
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_NotesManager_IUnknown__::_1_::dtor$0 @ 0x180141151 (_Microsoft--WRL--Details--MakeAndInitialize_NotesManager_IUnknown__--_1_--dtor$0.c)
 *     _NotesManager::WorkAreaChanged_::_1_::dtor$0 @ 0x18035CEA3 (_NotesManager--WorkAreaChanged_--_1_--dtor$0.c)
 *     _NotesManager::_DisableActivationTimeoutPolicyTimerCallback_::_1_::dtor$1 @ 0x18035E3F8 (_NotesManager--_DisableActivationTimeoutPolicyTimerCallback_--_1_--dtor$1.c)
 *     _NotesManager::_PositionChangingTimerCallback_::_1_::dtor$0 @ 0x180363101 (_NotesManager--_PositionChangingTimerCallback_--_1_--dtor$0.c)
 *     _NotesManager::_ResetActivationTimeoutPolicyTimerCallback_::_1_::dtor$0 @ 0x180363A0E (_NotesManager--_ResetActivationTimeoutPolicyTimerCallback_--_1_--dtor$0.c)
 *     _NotesManager::_StartCloseApplication_::_1_::dtor$0 @ 0x180366169 (_NotesManager--_StartCloseApplication_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@U?$InterfaceList@UINotesManager@@U?$InterfaceList@UIApplicationFrameEventHandler@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180044110 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VCImmersiveShe.c)
 */

void __fastcall Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>(Microsoft::WRL::ComPtr<NotesManager> *this)
{
  NotesManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<INotesManager,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
}
