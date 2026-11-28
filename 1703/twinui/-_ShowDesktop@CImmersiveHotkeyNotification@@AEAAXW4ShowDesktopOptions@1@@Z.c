/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180291098
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveHotkeyNotification::_ShowDesktop(
        CImmersiveHotkeyNotification *this,
        CImmersiveHotkeyNotification::ShowDesktopOptions options)
{
  char v2; // r14
  bool v4; // di
  HWND ForegroundWindow; // rax
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  bool v7; // bl
  IImmersiveMonitorManager *ptr; // rbx
  unsigned int i; // esi
  IObjectArray *v10; // rbx
  IFullScreenPositioner *v11; // rcx
  IRealmActivationHistory *v12; // rcx
  Microsoft::WRL::ComPtr<IUnknown> *v13; // rax
  HRESULT Service; // eax
  bool v15; // bl
  Microsoft::WRL::ComPtr<IFullScreenPositioner> spFullScreenPositioner; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spMonitorArray; // [rsp+40h] [rbp-18h] BYREF
  int fLauncherVisible; // [rsp+90h] [rbp+38h] BYREF
  unsigned int cMonitors; // [rsp+98h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IRealmActivationHistory> spRealmActivationHistory; // [rsp+A0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+A8h] [rbp+50h] BYREF

  v2 = 0;
  cMonitors = 0;
  v4 = options == MustTransferForeground;
  if ( options == TransferForegroundIfOutsideDesktop )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow || (unsigned int)GetWindowBand(ForegroundWindow, &cMonitors) && cMonitors != 1 )
      v4 = 1;
  }
  if ( this->_spLauncher.ptr_->IsVisible(this->_spLauncher.ptr_, &fLauncherVisible) >= 0 && fLauncherVisible )
    this->_spLauncher.ptr_->DismissToLastDesktopApplication(this->_spLauncher.ptr_, ILDM_SHOWDESKTOP);
  if ( this->_spAppManager.ptr_->SwitchToDesktopOnMonitor(
         this->_spAppManager.ptr_,
         0LL,
         (IAM_DESKTOP_SWITCH_OPTION)(v4
                                   ? IDSO_ACTIVATE_DESKTOP_ON_INVOKE_MONITOR
                                   : IDSO_NO_FOREGROUND_MOVE|IDSO_ACTIVATE_DESKTOP_ON_INVOKE_MONITOR)) >= 0 )
  {
    spMonitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::ComPtr<IUnknown> *)&spMonitorArray);
    v7 = IUnknown_QueryService(
           GITSitePtr->ptr_,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&spMonitorManager.ptr_) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spMonitorArray);
    if ( v7 )
    {
      spMonitorArray.ptr_ = 0LL;
      ptr = spMonitorManager.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spMonitorArray);
      if ( ptr->GetMonitorArray(ptr, &spMonitorArray.ptr_) >= 0
        && spMonitorManager.ptr_->GetCount(spMonitorManager.ptr_, &cMonitors) >= 0 )
      {
        for ( i = 0; i < cMonitors; ++i )
        {
          spMonitor.ptr_ = 0LL;
          v10 = spMonitorArray.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
          if ( v10->GetAt(v10, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&spMonitor.ptr_) >= 0 )
          {
            spFullScreenPositioner.ptr_ = 0LL;
            if ( IUnknown_QueryService(
                   spMonitor.ptr_,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   (void **)&spFullScreenPositioner.ptr_) >= 0 )
              spFullScreenPositioner.ptr_->HideFullScreenView(spFullScreenPositioner.ptr_);
            v11 = spFullScreenPositioner.ptr_;
            if ( spFullScreenPositioner.ptr_ )
            {
              spFullScreenPositioner.ptr_ = 0LL;
              v11->Release(v11);
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spMonitorArray);
    }
    v12 = 0LL;
    spRealmActivationHistory.ptr_ = 0LL;
    v15 = 0;
    if ( v4 )
    {
      v13 = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::ComPtr<IUnknown> *)&spMonitorArray);
      v2 = 1;
      Service = IUnknown_QueryService(
                  v13->ptr_,
                  &IID_IRealmActivationHistory,
                  &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                  (void **)&spRealmActivationHistory.ptr_);
      v12 = spRealmActivationHistory.ptr_;
      if ( Service >= 0 )
        v15 = 1;
    }
    if ( (v2 & 1) != 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spMonitorArray);
      v12 = spRealmActivationHistory.ptr_;
    }
    if ( v15 )
    {
      v12->SetActiveApp(v12, IAR_DESKTOP);
      v12 = spRealmActivationHistory.ptr_;
    }
    if ( v12 )
    {
      spRealmActivationHistory.ptr_ = 0LL;
      v12->Release(v12);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  }
}
