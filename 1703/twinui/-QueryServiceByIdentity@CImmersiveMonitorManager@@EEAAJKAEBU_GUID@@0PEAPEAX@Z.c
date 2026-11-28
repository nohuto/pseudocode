/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x1803105A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x180184ED0 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x18018719C (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComPtr@U.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CImmersiveMonitorManager *this,
        unsigned int identity,
        const _GUID *guidService,
        const _GUID *riid,
        IUnknown *ppvService)
{
  void **v5; // r14
  char ptr; // dl
  signed int ImmersiveMonitor; // ebx
  const Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *celem; // rdx
  unsigned int pFindData; // [rsp+58h] [rbp+10h] BYREF

  pFindData = identity;
  v5 = (void **)&ppvService->__vftable;
  ppvService->__vftable = 0LL;
  AcquireSRWLockExclusive(&g_MMLock);
  ptr = (char)this->_displayChangeListeners._spGIT.ptr_;
  ppvService = 0LL;
  ImmersiveMonitor = ptr == 0 ? 0x8007139F : 0;
  if ( ptr )
  {
    if ( pFindData )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppvService);
      ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                           (CImmersiveMonitorManager *)((char *)this - 80),
                           FMH_BYIDENTITY,
                           &pFindData,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           (void **)&ppvService);
    }
    else
    {
      celem = (const Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *)this->_displayChangeListeners._rgspCallbacks._celem;
      if ( celem )
        Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(
          (Microsoft::WRL::ComPtr<IUnknown> *)&ppvService,
          celem);
    }
  }
  ReleaseSRWLockExclusive(&g_MMLock);
  if ( ImmersiveMonitor >= 0 )
    ImmersiveMonitor = IUnknown_QueryService(ppvService, guidService, riid, v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppvService);
  return (unsigned int)ImmersiveMonitor;
}
