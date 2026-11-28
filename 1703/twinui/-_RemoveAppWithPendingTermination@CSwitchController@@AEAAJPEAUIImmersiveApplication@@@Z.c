/*
 * XREFs of ?_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180089B98
 * Callers:
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C64 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_RemoveAppWithPendingTermination(
        CSwitchController *this,
        IImmersiveApplication *pImmApp)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> spAppManager; // [rsp+30h] [rbp+8h] BYREF

  spAppManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IImmersiveApplicationManager,
              &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
              (void **)&spAppManager.ptr_);
  if ( Service >= 0 )
    Service = spAppManager.ptr_->RemoveApplicationWithPendingTermination(spAppManager.ptr_, pImmApp) != 0
            ? 0x80070512
            : 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
  return (unsigned int)Service;
}
