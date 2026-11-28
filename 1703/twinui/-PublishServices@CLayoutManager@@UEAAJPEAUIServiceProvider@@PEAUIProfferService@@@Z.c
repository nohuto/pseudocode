/*
 * XREFs of ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180074680
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18008426C (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x180085B70 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x180058B40 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800747D4 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLayoutManager::PublishServices(
        CLayoutManager *this,
        IServiceProvider *pServiceProvider,
        AgileProfferServiceImpl *pProfferService)
{
  CSRWLock *p_rwBandWorkAreas; // rdi
  HRESULT result; // eax
  unsigned int *v7; // r9
  IServiceProvider *v8; // r8
  HRESULT (__fastcall *ProfferService)(IProfferService *, const _GUID *const, IServiceProvider *, unsigned int *); // rax

  p_rwBandWorkAreas = &this[-1]._rwBandWorkAreas;
  result = CLayoutManager::_Initialize((CLayoutManager *)((char *)this - 80), pServiceProvider);
  if ( result >= 0 )
  {
    v7 = (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,1,0>;
    v8 = (IServiceProvider *)((unsigned __int64)&this[-1]._rcWorkArea & -(__int64)(p_rwBandWorkAreas != 0LL));
    ProfferService = pProfferService->ProfferService;
    if ( (char *)ProfferService == (char *)AgileProfferServiceImpl::ProfferService )
      return AgileProfferServiceImpl::ProfferService(pProfferService, (const _GUID *)&SID_ImmersiveLayout, v8, v7);
    else
      return ProfferService(pProfferService, (const _GUID *const)&SID_ImmersiveLayout, v8, v7);
  }
  return result;
}
