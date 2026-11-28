/*
 * XREFs of ??1?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@QEAA@XZ @ 0x1801606F8
 * Callers:
 *     _BroadcastDVRComponent::OnMessage_::_1_::dtor$0 @ 0x18010F2E9 (_BroadcastDVRComponent--OnMessage_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::IsGameDVREnabled_::_1_::dtor$0 @ 0x18011058C (_BroadcastDVRComponent--IsGameDVREnabled_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnApplicationViewChanged_::_1_::dtor$2 @ 0x1801105C8 (_BroadcastDVRComponent--OnApplicationViewChanged_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::ApplicationChanged_::_1_::dtor$1 @ 0x18011073B (_BroadcastDVRComponent--ApplicationChanged_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::PowerNotificationCallback_::_1_::dtor$0 @ 0x18011076B (_BroadcastDVRComponent--PowerNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::RegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x18011079B (_BroadcastDVRComponent--RegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_BroadcastDVRComponent_IUnknown__::_1_::dtor$2 @ 0x1801147C0 (_Microsoft--WRL--Details--MakeAndInitialize_BroadcastDVRComponent_IUnknown__--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x1801147CC (_BroadcastDVRComponent--StaticGameBarRegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticShellReadyWNFCallback_::_1_::dtor$0 @ 0x1801147E4 (_BroadcastDVRComponent--StaticShellReadyWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::DisplayStateChangeWNFCallback_::_1_::dtor$0 @ 0x1801CE338 (_BroadcastDVRComponent--DisplayStateChangeWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::KGLRefreshedCallback_::_1_::dtor$0 @ 0x1801CF42B (_BroadcastDVRComponent--KGLRefreshedCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnAddRemoveGame_::_1_::dtor$0 @ 0x1801CF81C (_BroadcastDVRComponent--OnAddRemoveGame_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarInitComplete_::_1_::dtor$0 @ 0x1801CFD0C (_BroadcastDVRComponent--OnGameBarInitComplete_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarTerminated_::_1_::dtor$0 @ 0x1801CFFC4 (_BroadcastDVRComponent--OnGameBarTerminated_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChange_::_1_::dtor$0 @ 0x1801D010D (_BroadcastDVRComponent--OnGameModeEnableChange_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnShellHookMessage_::_1_::dtor$0 @ 0x1801D06AA (_BroadcastDVRComponent--OnShellHookMessage_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ProcessCommand_::_1_::dtor$0 @ 0x1801D0A48 (_BroadcastDVRComponent--ProcessCommand_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SendNewNotification_::_1_::dtor$0 @ 0x1801D13F4 (_BroadcastDVRComponent--SendNewNotification_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SetCameraCaptureState_::_1_::dtor$0 @ 0x1801D198F (_BroadcastDVRComponent--SetCameraCaptureState_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SetMicrophoneCaptureState_::_1_::dtor$0 @ 0x1801D1AB1 (_BroadcastDVRComponent--SetMicrophoneCaptureState_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ShowBroadcastUIForDeveloper_::_1_::dtor$0 @ 0x1801D1BE0 (_BroadcastDVRComponent--ShowBroadcastUIForDeveloper_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::UpdateCapturingEnabledForProcess_::_1_::dtor$0 @ 0x1801D2027 (_BroadcastDVRComponent--UpdateCapturingEnabledForProcess_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(ptr);
    else
      Release();
  }
}
