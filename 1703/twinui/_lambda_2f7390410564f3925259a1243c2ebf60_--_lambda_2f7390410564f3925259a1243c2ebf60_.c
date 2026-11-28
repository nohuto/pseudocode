/*
 * XREFs of _lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_ @ 0x180027978
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800274AC (CreationThreadDispatcher--RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800275A0 (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5db47330c2880b805208e36ad1bab9ed___::Run @ 0x180027850 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5db47330c2880b805208e36ad1bab9ed___--Run.c)
 *     CreateAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___ @ 0x18002787C (CreateAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803BEB70 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UISnapAssistViewHos.c)
 */

void __fastcall lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_(
        CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> *__that,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **a2)
{
  CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> *v2; // r10
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v3; // r11
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rcx

  v2 = __that;
  v3 = a2;
  v4 = *a2;
  v2->thisObject.ptr_ = (CEdgeUiManager *)*a2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<ISnapAssistViewHost>,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
  v2->isActive = *((_BYTE *)v3 + 8);
}
