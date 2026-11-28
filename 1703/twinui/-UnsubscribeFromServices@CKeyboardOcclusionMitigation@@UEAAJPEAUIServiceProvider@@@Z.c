/*
 * XREFs of ?UnsubscribeFromServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802E0E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::UnsubscribeFromServices(
        CKeyboardOcclusionMitigation *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+40h] [rbp+8h] BYREF

  if ( this->_dwIHMCookie )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           (void **)&spShellHookService) >= 0 )
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, this->_dwIHMCookie);
    this->_dwIHMCookie = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
  }
  if ( this->_dwShellHookCookie )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (void **)&spShellHookService) >= 0 )
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, this->_dwShellHookCookie);
    this->_dwShellHookCookie = 0;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewCollection);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonitorManager);
  return 0LL;
}
