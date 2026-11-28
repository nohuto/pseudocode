/*
 * XREFs of ?_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180065030
 * Callers:
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFF80 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_RemoveAppWithPendingTermination(
        IUnknown **this,
        struct IImmersiveApplication *a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v4 = IUnknown_QueryService(
         this[1],
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut);
  if ( v4 >= 0 )
    v4 = (*(unsigned int (__fastcall **)(void *, struct IImmersiveApplication *))(*(_QWORD *)ppvOut + 112LL))(
           ppvOut,
           a2) != 0
       ? 0x80070512
       : 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return (unsigned int)v4;
}
