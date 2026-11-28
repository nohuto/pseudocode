/*
 * XREFs of ?SubscribeToServices@TabletModeViewManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800674C0
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::SubscribeToServices(TabletModeViewManager *this, struct IServiceProvider *a2)
{
  void **v2; // rdi
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int Service; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void **)((char *)this + 80);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 80);
  QueryService = a2->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                (CNonLockingImmersiveMonitor *)a2,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                v2);
  else
    Service = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))QueryService)(
                a2,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                v2);
  v6 = Service;
  if ( Service >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x84,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    (const char *)(unsigned int)Service,
    v8);
  return v6;
}
