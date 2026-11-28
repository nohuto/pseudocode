/*
 * XREFs of ??0ProgramTrackingProviderWindowsPushNotificationManagerWrapper@@QEAA@XZ @ 0x180097B4C
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F8BAC (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

ProgramTrackingProviderWindowsPushNotificationManagerWrapper *__fastcall ProgramTrackingProviderWindowsPushNotificationManagerWrapper::ProgramTrackingProviderWindowsPushNotificationManagerWrapper(
        ProgramTrackingProviderWindowsPushNotificationManagerWrapper *this)
{
  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProgramTrackingProvider,IWindowsPushNotificationManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IProgramTrackingProvider'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProgramTrackingProvider,IWindowsPushNotificationManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowsPushNotificationManager,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &ProgramTrackingProviderWindowsPushNotificationManagerWrapper::`vftable'{for `IProgramTrackingProvider'};
  *((_QWORD *)this + 1) = &ProgramTrackingProviderWindowsPushNotificationManagerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowsPushNotificationManager,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
