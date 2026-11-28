/*
 * XREFs of ?GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ @ 0x180058F10
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800587D4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CLayoutManager::GetBandWorkAreaCount(CLayoutManager *this)
{
  _RTL_SRWLOCK *v1; // rdi
  unsigned __int64 Value; // rbx

  v1 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >;
  AcquireSRWLockShared((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >);
  Value = this->_lock.Value;
  ReleaseSRWLockShared(v1);
  return Value;
}
