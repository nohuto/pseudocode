/*
 * XREFs of ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800E28C0
 * Callers:
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18006EF30 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180072590 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800E2B6C (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18011B790 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CLayoutManager::PublishServices(
        CLayoutManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  char *v3; // rsi
  int result; // eax
  struct IServiceProvider *v7; // r8
  unsigned int *v8; // r9
  HRESULT (__stdcall *ProfferService)(IProfferService *, const GUID *const, IServiceProvider *, DWORD *); // rax

  v3 = (char *)this - 80;
  result = CLayoutManager::_Initialize((CLayoutManager *)((char *)this - 80), a2);
  v7 = 0LL;
  if ( result >= 0 )
  {
    if ( v3 )
      v7 = (struct IServiceProvider *)((char *)this - 24);
    v8 = (unsigned int *)((char *)this + 64);
    ProfferService = a3->lpVtbl->ProfferService;
    if ( (char *)ProfferService == (char *)AgileProfferServiceImpl::ProfferService )
      return AgileProfferServiceImpl::ProfferService(
               (AgileProfferServiceImpl *)a3,
               (const struct _GUID *)&SID_ImmersiveLayout,
               v7,
               v8);
    else
      return ((__int64 (__fastcall *)(struct IProfferService *, SID *, struct IServiceProvider *, unsigned int *))ProfferService)(
               a3,
               &SID_ImmersiveLayout,
               v7,
               v8);
  }
  return result;
}
