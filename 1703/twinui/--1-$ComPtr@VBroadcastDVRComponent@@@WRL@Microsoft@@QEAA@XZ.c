/*
 * XREFs of ??1?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@QEAA@XZ @ 0x1801898E4
 * Callers:
 *     _BroadcastDVRComponent::OnMessage_::_1_::dtor$0 @ 0x18013B5F6 (_BroadcastDVRComponent--OnMessage_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::IsGameDVREnabled_::_1_::dtor$0 @ 0x18013E3A4 (_BroadcastDVRComponent--IsGameDVREnabled_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnApplicationViewChanged_::_1_::dtor$2 @ 0x18013E3E8 (_BroadcastDVRComponent--OnApplicationViewChanged_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::ApplicationChanged_::_1_::dtor$1 @ 0x18013E5AE (_BroadcastDVRComponent--ApplicationChanged_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::PowerNotificationCallback_::_1_::dtor$0 @ 0x18013E5EA (_BroadcastDVRComponent--PowerNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::RegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x18013E626 (_BroadcastDVRComponent--RegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_BroadcastDVRComponent_IUnknown__::_1_::dtor$0 @ 0x180140C7E (_Microsoft--WRL--Details--MakeAndInitialize_BroadcastDVRComponent_IUnknown__--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x180140CB2 (_BroadcastDVRComponent--StaticGameBarRegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticShellReadyWNFCallback_::_1_::dtor$0 @ 0x180140CD6 (_BroadcastDVRComponent--StaticShellReadyWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::DisplayStateChangeWNFCallback_::_1_::dtor$0 @ 0x1801EDF6F (_BroadcastDVRComponent--DisplayStateChangeWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::KGLRefreshedCallback_::_1_::dtor$0 @ 0x1801EE9E9 (_BroadcastDVRComponent--KGLRefreshedCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnAddRemoveGame_::_1_::dtor$0 @ 0x1801EEE10 (_BroadcastDVRComponent--OnAddRemoveGame_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarInitComplete_::_1_::dtor$0 @ 0x1801EF2E1 (_BroadcastDVRComponent--OnGameBarInitComplete_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarTerminated_::_1_::dtor$0 @ 0x1801EF56E (_BroadcastDVRComponent--OnGameBarTerminated_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnShellHookMessage_::_1_::dtor$0 @ 0x1801EF927 (_BroadcastDVRComponent--OnShellHookMessage_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ProcessCommand_::_1_::dtor$0 @ 0x1801EFD0C (_BroadcastDVRComponent--ProcessCommand_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SendNewNotification_::_1_::dtor$0 @ 0x1801F03CF (_BroadcastDVRComponent--SendNewNotification_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SetCameraCaptureState_::_1_::dtor$0 @ 0x1801F09AF (_BroadcastDVRComponent--SetCameraCaptureState_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SetMicrophoneCaptureState_::_1_::dtor$0 @ 0x1801F0B1A (_BroadcastDVRComponent--SetMicrophoneCaptureState_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<BroadcastDVRComponent>::~ComPtr<BroadcastDVRComponent>(
        Microsoft::WRL::ComPtr<BroadcastDVRComponent> *this)
{
  BroadcastDVRComponent *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
}
