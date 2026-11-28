/*
 * XREFs of ?SetServiceProvider@CApplicationViewBroker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800381A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationViewBroker::SetServiceProvider(
        CApplicationViewBroker *this,
        IServiceProvider *pShellServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> *p_spImmAppArrayService; // rbx

  p_spImmAppArrayService = &this->_spImmAppArrayService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spImmAppArrayService);
  return ((__int64 (__fastcall *)(IServiceProvider *, SID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> *))pShellServiceProvider->QueryService)(
           pShellServiceProvider,
           &SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           p_spImmAppArrayService);
}
