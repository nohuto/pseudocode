/*
 * XREFs of _lambda_ef26dee21aeac91685b7d7242343189e_::__lambda_ef26dee21aeac91685b7d7242343189e_ @ 0x1802755D8
 * Callers:
 *     _BroadcastDVRComponent::IsGameDVREnabled_::_1_::dtor$1 @ 0x1801F1089 (_BroadcastDVRComponent--IsGameDVREnabled_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$8 @ 0x1801F1124 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::PowerNotificationCallback_::_1_::dtor$1 @ 0x1801F12AE (_BroadcastDVRComponent--PowerNotificationCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback_::_1_::dtor$1 @ 0x1801FC553 (_BroadcastDVRComponent--StaticGameBarRegistryChangeNotificationCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::StaticShellReadyWNFCallback_::_1_::dtor$1 @ 0x1801FC57D (_BroadcastDVRComponent--StaticShellReadyWNFCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::DisplayStateChangeWNFCallback_::_1_::dtor$1 @ 0x1802F4399 (_BroadcastDVRComponent--DisplayStateChangeWNFCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::KGLRefreshedCallback_::_1_::dtor$1 @ 0x1802F4511 (_BroadcastDVRComponent--KGLRefreshedCallback_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnGameBarTerminated_::_1_::dtor$1 @ 0x1802F4FE6 (_BroadcastDVRComponent--OnGameBarTerminated_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::SetCameraCaptureState_::_1_::dtor$1 @ 0x1802F614A (_BroadcastDVRComponent--SetCameraCaptureState_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::SetMicrophoneCaptureState_::_1_::dtor$1 @ 0x1802F6333 (_BroadcastDVRComponent--SetMicrophoneCaptureState_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_ef26dee21aeac91685b7d7242343189e_::__lambda_ef26dee21aeac91685b7d7242343189e_(__int64 *a1)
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
