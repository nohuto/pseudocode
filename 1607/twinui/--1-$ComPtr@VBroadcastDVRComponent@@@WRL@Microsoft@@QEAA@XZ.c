/*
 * XREFs of ??1?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@QEAA@XZ @ 0x1801AA77C
 * Callers:
 *     __lambda_9928eb333352994a41c4bfc26d3c15a3_::operator()_::_1_::dtor$5 @ 0x1801F0ABC (__lambda_9928eb333352994a41c4bfc26d3c15a3_--operator()_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::IsGameDVREnabled_::_1_::dtor$0 @ 0x1801F107D (_BroadcastDVRComponent--IsGameDVREnabled_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnApplicationViewChanged_::_1_::dtor$2 @ 0x1801F10C8 (_BroadcastDVRComponent--OnApplicationViewChanged_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$7 @ 0x1801F1118 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$7.c)
 *     _BroadcastDVRComponent::OnMessage_::_1_::dtor$0 @ 0x1801F11F4 (_BroadcastDVRComponent--OnMessage_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ApplicationChanged_::_1_::dtor$1 @ 0x1801F122A (_BroadcastDVRComponent--ApplicationChanged_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::PowerNotificationCallback_::_1_::dtor$0 @ 0x1801F12A2 (_BroadcastDVRComponent--PowerNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::RegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x1801F12EA (_BroadcastDVRComponent--RegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_BroadcastDVRComponent_IUnknown__::_1_::dtor$0 @ 0x1801FC50D (_Microsoft--WRL--Details--MakeAndInitialize_BroadcastDVRComponent_IUnknown__--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback_::_1_::dtor$0 @ 0x1801FC547 (_BroadcastDVRComponent--StaticGameBarRegistryChangeNotificationCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::StaticShellReadyWNFCallback_::_1_::dtor$0 @ 0x1801FC571 (_BroadcastDVRComponent--StaticShellReadyWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::DisplayStateChangeWNFCallback_::_1_::dtor$0 @ 0x1802F438D (_BroadcastDVRComponent--DisplayStateChangeWNFCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::KGLRefreshedCallback_::_1_::dtor$0 @ 0x1802F4505 (_BroadcastDVRComponent--KGLRefreshedCallback_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnAddRemoveGame_::_1_::dtor$0 @ 0x1802F492D (_BroadcastDVRComponent--OnAddRemoveGame_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarInitComplete_::_1_::dtor$0 @ 0x1802F4D3B (_BroadcastDVRComponent--OnGameBarInitComplete_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnGameBarTerminated_::_1_::dtor$0 @ 0x1802F4FDA (_BroadcastDVRComponent--OnGameBarTerminated_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::OnShellHookMessage_::_1_::dtor$0 @ 0x1802F536D (_BroadcastDVRComponent--OnShellHookMessage_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ProcessCommand_::_1_::dtor$0 @ 0x1802F574A (_BroadcastDVRComponent--ProcessCommand_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SetCameraCaptureState_::_1_::dtor$0 @ 0x1802F613E (_BroadcastDVRComponent--SetCameraCaptureState_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::SetMicrophoneCaptureState_::_1_::dtor$0 @ 0x1802F6327 (_BroadcastDVRComponent--SetMicrophoneCaptureState_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<BroadcastDVRComponent>::~ComPtr<BroadcastDVRComponent>(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return (__int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                          v2,
                          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return (__int64 *)v3();
  }
  return result;
}
