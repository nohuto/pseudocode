/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::Unregister @ 0x180136990
 * Callers:
 *     ?Unregister@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18013673C (-Unregister@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotificatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800741A0 (-Unregister@CImmersiveMonitorManager@@EEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::MonitorEventRegistration::Unregister(__int64 a1)
{
  CImmersiveMonitorManager *v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(CImmersiveMonitorManager *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(CImmersiveMonitorManager **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    v4 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int))(*(_QWORD *)v2 + 32LL);
    if ( v4 == CImmersiveMonitorManager::Unregister )
      CImmersiveMonitorManager::Unregister(v2, v3);
    else
      v4(v2, v3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 32));
    *(_DWORD *)(a1 + 24) = 0;
  }
}
