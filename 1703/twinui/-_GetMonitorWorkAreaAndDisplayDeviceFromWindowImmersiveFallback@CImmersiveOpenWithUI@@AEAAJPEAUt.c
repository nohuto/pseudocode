/*
 * XREFs of ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x18029A2F8
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180297B1C (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        CImmersiveOpenWithUI *this,
        tagRECT *pWorkArea,
        DISPLAY_DEVICE_TYPE *pDeviceType)
{
  HRESULT Instance; // ebx
  IServiceProvider *ptr; // rbx
  HMONITOR v8; // rdi
  HMONITOR v9; // rax
  HWND__ *hWndOwner; // rcx
  IImmersiveMonitorManager *v11; // rbx
  IImmersiveMonitorManager *v12; // rbx
  IImmersiveMonitorManager *v13; // rbx
  IImmersiveMonitorManager *v14; // rbx
  Microsoft::WRL::ComPtr<IImmersiveLayout> spLayout; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-21h] BYREF
  tagPOINT ptZero; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spImmersiveShell; // [rsp+48h] [rbp-11h] BYREF
  int fIsImmersive; // [rsp+50h] [rbp-9h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-1h] BYREF

  spImmersiveShell.ptr_ = 0LL;
  *(_QWORD *)&pWorkArea->left = 0LL;
  *(_QWORD *)&pWorkArea->right = 0LL;
  *pDeviceType = DEVICE_IMMERSIVE;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveShell);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spImmersiveShell.ptr_);
  if ( Instance >= 0 )
  {
    spMonitorManager.ptr_ = 0LL;
    ptr = spImmersiveShell.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_IImmersiveMonitorService,
                 &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (void **)&spMonitorManager.ptr_);
    if ( Instance < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      goto LABEL_23;
    }
    spLayout.ptr_ = 0LL;
    v8 = 0LL;
    if ( (this->_openwithflags & 0x20) != 0 )
    {
      v9 = MonitorFromPoint(this->_ptPosition, 2u);
    }
    else
    {
      hWndOwner = this->_hWndOwner;
      if ( !hWndOwner )
        goto LABEL_13;
      v9 = MonitorFromWindow(hWndOwner, 2u);
    }
    v8 = v9;
    if ( v9 )
    {
      ptZero = 0LL;
      v11 = spMonitorManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ptZero);
      if ( v11->QueryService(
             v11,
             v8,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             (void **)&ptZero) >= 0
        && (*(int (__fastcall **)(tagPOINT, int *))(**(_QWORD **)&ptZero + 64LL))(ptZero, &fIsImmersive) >= 0
        && !fIsImmersive )
      {
        *pDeviceType = DEVICE_PRIMARY;
      }
      v12 = spMonitorManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout);
      Instance = v12->QueryService(
                   v12,
                   v8,
                   (const _GUID *)&SID_ImmersiveLayout,
                   &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                   (void **)&spLayout.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ptZero);
      goto LABEL_16;
    }
LABEL_13:
    ptZero.x = 0;
    ptZero.y = 0;
    v13 = spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout);
    Instance = v13->QueryServiceFromPoint(
                 v13,
                 &ptZero,
                 (const _GUID *)&SID_ImmersiveLayout,
                 &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                 (void **)&spLayout.ptr_);
    if ( Instance < 0 )
    {
      v14 = spMonitorManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout);
      Instance = v14->QueryService(
                   v14,
                   0LL,
                   (const _GUID *)&SID_ImmersiveLayout,
                   &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                   (void **)&spLayout.ptr_);
    }
    else
    {
      *pDeviceType = DEVICE_PRIMARY;
    }
LABEL_16:
    if ( Instance < 0 )
    {
      if ( v8 )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(v8, &mi) )
          *pWorkArea = mi.rcWork;
      }
    }
    else
    {
      Instance = spLayout.ptr_->GetInnerWorkAreaForBand(spLayout.ptr_, 4u, pWorkArea);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout);
    goto LABEL_22;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveShell);
  return (unsigned int)Instance;
}
