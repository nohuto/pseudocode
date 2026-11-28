/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5db47330c2880b805208e36ad1bab9ed___::Run @ 0x180027850
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800275A0 (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     _lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_ @ 0x180027978 (_lambda_2f7390410564f3925259a1243c2ebf60_--_lambda_2f7390410564f3925259a1243c2ebf60_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5db47330c2880b805208e36ad1bab9ed___::Run(
        __int64 a1)
{
  CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> *v1; // rbx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v2; // rax
  CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> __that; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(CEdgeUiManager::_SubscribeToWNF::__l2::<lambda_b3a4d08071334b0193bb2f60860ca059>::()::__l2::<lambda_2f7390410564f3925259a1243c2ebf60> **)(a1 + 32);
  lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_(&__that);
  return CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___(v1, v2);
}
