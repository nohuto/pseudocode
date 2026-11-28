/*
 * XREFs of ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1802F7478
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802F6E50 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(CLauncherTipContextMenu *this)
{
  char v1; // bl
  Microsoft::WRL::ComPtr<IImmersiveLauncher> *p_spLauncher; // rsi
  HRESULT Service; // eax
  int fLauncherIsVisible; // [rsp+40h] [rbp+8h] BYREF
  IMM_SYSTEM_MODE mode; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  p_spLauncher = &this->_spLauncher;
  Service = 0;
  if ( this->_spLauncher.ptr_
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spLauncher),
        Service = IUnknown_QueryService(
                    this->_spunkSite.ptr_,
                    (const GUID *const)&SID_ImmersiveLauncher,
                    &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                    (void **)&p_spLauncher->ptr_),
        Service >= 0) )
  {
    if ( !this->_spSystemMode.ptr_ )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSystemMode);
      Service = IUnknown_QueryService(
                  this->_spunkSite.ptr_,
                  &IID_IImmersiveSystemMode,
                  &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                  (void **)&this->_spSystemMode.ptr_);
    }
    if ( Service >= 0 && p_spLauncher->ptr_->IsVisible(p_spLauncher->ptr_, &fLauncherIsVisible) >= 0 )
    {
      if ( fLauncherIsVisible )
      {
        return 1;
      }
      else if ( this->_spSystemMode.ptr_->GetMode(this->_spSystemMode.ptr_, &mode) >= 0 )
      {
        return mode == ISM_IMMERSIVE;
      }
    }
  }
  return v1;
}
