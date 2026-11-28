/*
 * XREFs of ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E2830
 * Callers:
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EC10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006F1E0 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLayoutManager::SubscribeToServices(CLayoutManager *this, IUnknown **a2)
{
  void **v3; // rdi
  HRESULT (__cdecl *v4)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax

  v3 = (void **)((char *)this + 72);
  *((_DWORD *)this + 17) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  v4 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v4 == (char *)CNonLockingImmersiveMonitor::QueryService )
    return CNonLockingImmersiveMonitor::QueryService(
             a2,
             (const struct _GUID *)&SID_ImmersiveLauncher,
             &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
             v3);
  if ( (char *)v4 == (char *)CImmersiveProxyMonitor::QueryService )
    return CImmersiveProxyMonitor::QueryService(
             (CImmersiveProxyMonitor *)a2,
             (const struct _GUID *)&SID_ImmersiveLauncher,
             &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
             v3);
  return ((__int64 (__fastcall *)(IUnknown **, SID *, GUID *, void **))v4)(
           a2,
           &SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           v3);
}
