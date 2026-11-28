/*
 * XREFs of ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18045A030
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804567F0 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x180457020 (-ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnkno.c)
 *     ?TabletModeChanged@TabletModePositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18045D4D0 (-TabletModeChanged@TabletModePositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x180036490 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x18007AE38 (-SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModePositioner::SetTabletMode(TabletModePositioner *this, _TABLETMODESTATE tabletMode)
{
  _BOOL8 v3; // rdx
  _TABLETMODESTATE m_tabletMode; // edi
  IScreenManager *ptr; // rcx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT EmptyAppLayout; // eax
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v10; // [rsp+28h] [rbp-19h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+30h] [rbp-11h] BYREF
  HWND hWnd; // [rsp+58h] [rbp+17h]
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  this->m_tabletMode = tabletMode;
  this->m_simpleRoundTrip = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_flashTimer);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_layoutOpCacheForFlash);
  m_tabletMode = this->m_tabletMode;
  ptr = this->m_screenManager.ptr_;
  if ( ptr )
  {
    LOBYTE(v3) = m_tabletMode == TABLETMODESTATE_TABLETMODE;
    v6 = ptr->TabletModeChanged(ptr, v3);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x9DEu, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v6);
  }
  LOBYTE(v3) = m_tabletMode == TABLETMODESTATE_TABLETMODE;
  v7 = this->m_chromeManager.ptr_->TabletModeChanged(this->m_chromeManager.ptr_, v3);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x9E0u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v7);
  if ( m_tabletMode == TABLETMODESTATE_TABLETMODE )
  {
    if ( !this->m_honorAutoRotationPreferences )
      this->m_honorAutoRotationPreferences = this->m_rotationManager.ptr_->EnableAutoRotationPreferences(this->m_rotationManager.ptr_) >= 0;
    layoutEnv.rcWorkArea.right = 72;
    memset_0(&layoutEnv.rcWorkArea.bottom, 0, 0x44uLL);
    if ( GetGUIThreadInfo(0, (PGUITHREADINFO)&layoutEnv.rcWorkArea.right) )
    {
      if ( (layoutEnv.rcWorkArea.bottom & 4) != 0 )
        SendNotifyMessageW(hWnd, 0x1Fu, 0LL, 0LL);
    }
  }
  else if ( this->m_tabletMode == TABLETMODESTATE_DESKTOPMODE )
  {
    this->m_appLayout.ptr_->GetLayoutEnv(
      this->m_appLayout.ptr_,
      (LAYOUT_ENVIRONMENT_DETAILS *)&layoutEnv.rcWorkArea.right);
    v10.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
    EmptyAppLayout = TabletModePositioner::CreateEmptyAppLayout(
                       (const LAYOUT_ENVIRONMENT_DETAILS *)&layoutEnv.rcWorkArea.right,
                       (IAppLayout **)&v10);
    if ( EmptyAppLayout < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x9F7u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        EmptyAppLayout);
    v9 = TabletModePositioner::SetAppLayout(this, (IAppLayoutItem *)v10.ptr_);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x9F8u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_fullScreenCachedAppLayout);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_oldFullScreenView);
    if ( this->m_honorAutoRotationPreferences )
    {
      this->m_rotationManager.ptr_->DisableAutoRotationPreferences(this->m_rotationManager.ptr_);
      this->m_honorAutoRotationPreferences = 0;
    }
    if ( this->m_autoRotationLockActive )
    {
      this->m_rotationManager.ptr_->UnlockAutoRotation(this->m_rotationManager.ptr_);
      this->m_autoRotationLockActive = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  }
}
