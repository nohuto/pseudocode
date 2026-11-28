/*
 * XREFs of ?SubscribeToServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800AF2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::SubscribeToServices(
        CConnectedSearchShellService *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::Wrappers::SRWLock *p_srwGeoLocationData; // rbx

  p_srwGeoLocationData = &this->_srwGeoLocationData;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_srwGeoLocationData);
  return ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, Microsoft::WRL::Wrappers::SRWLock *))pServiceProvider->QueryService)(
           pServiceProvider,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           p_srwGeoLocationData);
}
