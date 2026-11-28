/*
 * XREFs of ?Initialize@CImmersiveApplicationTransitionHelper@@UEAAJPEAUIServiceProvider@@@Z @ 0x180173DA0
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SubscribeToWNF@CImmersiveApplicationTransitionHelper@@AEAAJXZ @ 0x180173CF0 (-_SubscribeToWNF@CImmersiveApplicationTransitionHelper@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CImmersiveApplicationTransitionHelper::Initialize(
        CImmersiveApplicationTransitionHelper *this,
        struct IServiceProvider *a2)
{
  int result; // eax
  bool v5; // di

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
             a2,
             &IID_IImmersiveCharmsWindowManager,
             &GUID_abda261c_6cda_4269_9160_4a16fbc0ffee,
             (char *)this + 40);
  v5 = 0;
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 6);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
               a2,
               &SID_IImmersiveMonitorService,
               &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
               (char *)this + 48);
    if ( result >= 0 )
    {
      result = CImmersiveApplicationTransitionHelper::_SubscribeToWNF((PVOID *)this - 3);
      v5 = result >= 0;
    }
  }
  *((_BYTE *)this + 16) = v5;
  return result;
}
