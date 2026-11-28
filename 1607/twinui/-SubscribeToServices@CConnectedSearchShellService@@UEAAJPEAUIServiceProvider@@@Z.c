/*
 * XREFs of ?SubscribeToServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180180490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::SubscribeToServices(
        CConnectedSearchShellService *this,
        struct IServiceProvider *a2)
{
  char *v2; // rbx

  v2 = (char *)this + 504;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 63);
  return ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           v2);
}
