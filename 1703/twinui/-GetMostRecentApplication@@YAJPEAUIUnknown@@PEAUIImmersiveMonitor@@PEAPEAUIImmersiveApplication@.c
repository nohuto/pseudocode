/*
 * XREFs of ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804AEC08
 * Callers:
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804AE884 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetMostRecentApplication(
        IUnknown *pImmersiveShell,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplication **ppApp)
{
  HRESULT Service; // ebx
  HRESULT v7; // eax
  IRealmActivationHistory *ptr; // rcx
  IImmersiveApplication *v9; // rcx
  IImmersiveMonitorManager *v10; // rbx
  IImmersiveWindowManager *v11; // rbx
  _FILETIME ftActivation; // rax
  bool v13; // al
  IRealmActivationHistory *v14; // rcx
  Microsoft::WRL::ComPtr<IRealmActivationHistory> spRealmHistory; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spTargetMonitor; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> spWindowManager; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spMostRecentImmersiveApp; // [rsp+50h] [rbp-19h] BYREF
  _FILETIME ftImmersive; // [rsp+58h] [rbp-11h] BYREF
  _FILETIME ftDesktop; // [rsp+60h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+68h] [rbp-1h] BYREF
  tagIMMAPPTIMESTAMPS appTimestamps; // [rsp+70h] [rbp+7h] BYREF

  *ppApp = 0LL;
  spRealmHistory.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              pImmersiveShell,
              &IID_IRealmActivationHistory,
              &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              (void **)&spRealmHistory.ptr_);
  if ( Service >= 0 )
  {
    ftDesktop = 0LL;
    v7 = spRealmHistory.ptr_->GetLastActiveTimestamp(spRealmHistory.ptr_, IAR_DESKTOP, &ftDesktop);
    spTargetMonitor.ptr_ = pMonitor;
    Service = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTargetMonitor);
    if ( !spTargetMonitor.ptr_ )
    {
      spWindowManager.ptr_ = 0LL;
      if ( Service >= 0 )
        Service = spRealmHistory.ptr_->GetLastActiveTimestamp(
                    spRealmHistory.ptr_,
                    IAR_IMMERSIVE,
                    (_FILETIME *)&spWindowManager);
      spMonitorManager.ptr_ = 0LL;
      if ( Service >= 0 )
      {
        Service = spRealmHistory.ptr_->GetLastActiveTimestamp(
                    spRealmHistory.ptr_,
                    IAR_LAUNCHER,
                    (_FILETIME *)&spMonitorManager);
        if ( Service >= 0
          && CompareFileTime((const FILETIME *)&spMonitorManager, &ftDesktop) > 0
          && CompareFileTime((const FILETIME *)&spMonitorManager, (const FILETIME *)&spWindowManager) > 0 )
        {
          spLauncher.ptr_ = 0LL;
          ptr = spRealmHistory.ptr_;
          if ( spRealmHistory.ptr_ )
          {
            spRealmHistory.ptr_ = 0LL;
            ptr->Release(ptr);
          }
          Service = IUnknown_QueryService(
                      pImmersiveShell,
                      (const GUID *const)&SID_ImmersiveLauncher,
                      &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                      (void **)&spRealmHistory.ptr_);
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
            Service = (*(__int64 (__fastcall **)(_QWORD, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))(MEMORY[0] + 88LL))(
                        0LL,
                        &spTargetMonitor);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
        }
      }
    }
    v9 = 0LL;
    spMostRecentImmersiveApp.ptr_ = 0LL;
    if ( Service >= 0 )
    {
      spMonitorManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      Service = IUnknown_QueryService(
                  pImmersiveShell,
                  (const GUID *const)&SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (void **)&spMonitorManager.ptr_);
      if ( Service >= 0 )
      {
        spWindowManager.ptr_ = 0LL;
        v10 = spMonitorManager.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowManager);
        Service = v10->QueryService(
                    v10,
                    0LL,
                    &IID_IImmersiveWindowManager,
                    &GUID_611aa8fe_b694_4129_86af_2c2553fff785,
                    (void **)&spWindowManager.ptr_);
        if ( Service >= 0 )
        {
          v11 = spWindowManager.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMostRecentImmersiveApp);
          Service = v11->GetDefaultApplication(v11, spTargetMonitor.ptr_, &spMostRecentImmersiveApp.ptr_);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowManager);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      v9 = spMostRecentImmersiveApp.ptr_;
    }
    ftImmersive = 0LL;
    if ( Service >= 0 )
    {
      Service = v9->GetTimestamps(v9, &appTimestamps);
      ftActivation = ftImmersive;
      if ( Service >= 0 )
        ftActivation = appTimestamps.ftActivation;
      ftImmersive = ftActivation;
    }
    v13 = CompareFileTime(&ftDesktop, &ftImmersive) > 0;
    if ( Service >= 0 )
    {
      if ( v13 && spTargetMonitor.ptr_ )
        Service = -2147019873;
      if ( Service >= 0 )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMostRecentImmersiveApp);
        Service = 0;
        *ppApp = spMostRecentImmersiveApp.ptr_;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMostRecentImmersiveApp);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
  }
  v14 = spRealmHistory.ptr_;
  if ( spRealmHistory.ptr_ )
  {
    spRealmHistory.ptr_ = 0LL;
    v14->Release(v14);
  }
  return (unsigned int)Service;
}
