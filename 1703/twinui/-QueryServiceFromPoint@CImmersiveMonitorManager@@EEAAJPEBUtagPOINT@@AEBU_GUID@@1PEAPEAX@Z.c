/*
 * XREFs of ?QueryServiceFromPoint@CImmersiveMonitorManager@@EEAAJPEBUtagPOINT@@AEBU_GUID@@1PEAPEAX@Z @ 0x180017CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceFromPoint(
        CImmersiveMonitorManager *this,
        const tagPOINT *pPoint,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvService)
{
  HMONITOR v8; // r10

  *ppvService = 0LL;
  v8 = MonitorFromPoint(*pPoint, 0);
  if ( v8 )
    return ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, const _GUID *, const _GUID *, void **))this->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotifi)(
             this,
             v8,
             guidService,
             riid,
             ppvService);
  else
    return 2147943568LL;
}
