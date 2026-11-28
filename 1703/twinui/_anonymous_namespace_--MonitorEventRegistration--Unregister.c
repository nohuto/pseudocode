/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::Unregister @ 0x1800D45B0
 * Callers:
 *     EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Unregister @ 0x1800D443C (EventRegistrationHelpers--EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800D4680 (-Unregister@CImmersiveMonitorManager@@EEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::MonitorEventRegistration::Unregister(__int64 a1)
{
  CImmersiveMonitorManager *v2; // rcx
  __int64 v3; // rdx
  HRESULT (__fastcall *GetMarshalSizeMax)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(CImmersiveMonitorManager **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    GetMarshalSizeMax = v2->GetMarshalSizeMax;
    if ( (char *)GetMarshalSizeMax == (char *)CImmersiveMonitorManager::Unregister )
      CImmersiveMonitorManager::Unregister(v2, v3);
    else
      ((void (__fastcall *)(CImmersiveMonitorManager *, __int64))GetMarshalSizeMax)(v2, v3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 32));
    *(_DWORD *)(a1 + 24) = 0;
  }
}
