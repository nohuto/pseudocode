/*
 * XREFs of ?UnsubscribeFromServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801E62C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::UnsubscribeFromServices(
        CBackstackManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> spDesktopVisibility; // [rsp+40h] [rbp+8h] BYREF

  if ( LODWORD(this->_spAppListService.ptr_) )
  {
    spDesktopVisibility.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spDesktopVisibility) >= 0 )
      ((void (__fastcall *)(IDesktopVisibilityService *, _QWORD))spDesktopVisibility.ptr_->RegisterForDesktopVisibilityChanges)(
        spDesktopVisibility.ptr_,
        LODWORD(this->_spAppListService.ptr_));
    LODWORD(this->_spAppListService.ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
  }
  if ( HIDWORD(this->_spAppListService.ptr_) )
  {
    spDesktopVisibility.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveSystemMode,
           &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
           (void **)&spDesktopVisibility) >= 0 )
      spDesktopVisibility.ptr_->UnregisterForDesktopVisibilityChanges(
        spDesktopVisibility.ptr_,
        HIDWORD(this->_spAppListService.ptr_));
    HIDWORD(this->_spAppListService.ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::Nil>,1,0>);
  return 0LL;
}
