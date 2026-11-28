/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EE010
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180063A48 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x1801EF114 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18002236C (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180063744 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C90F4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801871F0 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180187760 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180188DEC (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1801EEB4C (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        BroadcastDVRActiveAppInfo *pAppInfo)
{
  BroadcastDVRComponent *v6; // rcx
  HWND__ *hWnd; // rbx
  HWND__ *hWndRoot; // r14
  HRESULT IsExpandedResources; // eax
  unsigned int v10; // edx
  const char *v11; // r8
  void *m_ptr; // rbx
  char v13; // r14
  const wchar_t *FileNameW; // rax
  unsigned int v15; // r12d
  BOOL v16; // esi
  bool v17; // sf
  unsigned int v18; // eax
  HRESULT DWORD; // eax
  unsigned int v20; // ecx
  int LargestValidResourceRequest; // r12d
  DWORD ActiveProcessorCount; // eax
  unsigned int v23; // eax
  ULONG_PTR AutoGMCpuProfile; // rcx
  unsigned int AutoGMGpuProfile; // ecx
  unsigned int GpuGameMemoryBudgetPercentage; // edx
  unsigned int GpuDwmMemoryBudgetPercentage; // eax
  char v28; // cl
  int v29; // ebx
  bool isExpandedResourcesApp; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int dwValue; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int processId; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+48h] [rbp-B8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-A8h]
  unsigned int v37; // [rsp+5Ch] [rbp-A4h]
  unsigned int v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h]
  _RM_GAME_MODE_RESOURCE_REQUEST gameModeRequest; // [rsp+70h] [rbp-90h] BYREF
  WCHAR wzProcessName[264]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v39 = -2LL;
  dwValue = 0;
  if ( (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
          c_wzGroupPolicyGMRegistryValue,
          &dwValue) < 0
     || dwValue)
    && (SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"AllowAutoGameMode", &dwValue) < 0 || dwValue) )
  {
    processId = 0;
    isExpandedResourcesApp = 0;
    hWnd = pAppInfo->hWnd;
    hWndRoot = pAppInfo->hWndRoot;
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v6, pView, &isExpandedResourcesApp);
    if ( IsExpandedResources < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x759u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        IsExpandedResources);
    if ( pAppInfo->configInfo.fIsGame && pAppInfo->configInfo.fIsAutoGMEnabled && !pAppInfo->configInfo.fIsBlocked
      || isExpandedResourcesApp )
    {
      if ( !hWnd )
        hWnd = hWndRoot;
      GetWindowThreadProcessId(hWnd, &processId);
      if ( processId )
      {
        if ( processId != this->_lastGameModePid )
        {
          hProcess.m_ptr = 0LL;
          spWinRTView.ptr_ = (IWinRTApplicationView *)OpenProcess(0x1000u, 0, processId);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            &hProcess,
            spWinRTView.ptr_);
          spWinRTView.ptr_ = 0LL;
          Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((wil::event_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > >,wil::err_exception_policy> *)&spWinRTView);
          m_ptr = hProcess.m_ptr;
          if ( !hProcess.m_ptr )
          {
            wil::details::in1diag3::Log_GetLastError(retaddr, v10, v11);
            goto LABEL_73;
          }
          spWinRTView.ptr_ = 0LL;
          spView.ptr_ = pView;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spView);
          v13 = 1;
          if ( pView )
          {
            if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                        &spView,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&spWinRTView) >= 0 )
            {
              if ( K32GetModuleFileNameExW(m_ptr, 0LL, wzProcessName, 0x104u) )
              {
                FileNameW = PathFindFileNameW(wzProcessName);
                if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
                {
LABEL_71:
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spView);
                  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&spWinRTView);
LABEL_73:
                  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((wil::event_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > >,wil::err_exception_policy> *)&hProcess);
                  return;
                }
              }
            }
          }
          v15 = 50;
          v16 = 1;
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\GameBar",
                 L"GpuGameMemoryBudgetPercentage",
                 &dwValue) >= 0 )
            v15 = dwValue;
          v37 = v15;
          v17 = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\GameBar",
                  L"GpuDwmMemoryBudgetPercentage",
                  &dwValue) < 0;
          v18 = 30;
          if ( !v17 )
            v18 = dwValue;
          v38 = v18;
          DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuYieldPercentage", &dwValue);
          v20 = 2;
          if ( DWORD >= 0 )
            v20 = dwValue;
          v36 = v20;
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\GameBar",
                 L"DisallowSystemAllowedCpuSets",
                 &dwValue) >= 0 )
            v16 = dwValue != 0;
          memset_0(&gameModeRequest, 0, sizeof(gameModeRequest));
          RmGameModeInitializeResourceRequest(&gameModeRequest);
          LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&gameModeRequest);
          if ( LargestValidResourceRequest < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x7A9u,
              "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              LargestValidResourceRequest | 0x10000000);
            goto LABEL_71;
          }
          gameModeRequest.ExplicitCpuSetMask = 0LL;
          if ( isExpandedResourcesApp )
          {
            gameModeRequest.Flags = gameModeRequest.Flags & 0xFFFFFFE0 | 0x10;
            goto LABEL_53;
          }
          if ( pAppInfo->configInfo.AutoGMCpuProfile != -1LL )
          {
            gameModeRequest.ExplicitCpuSetMask = pAppInfo->configInfo.AutoGMCpuProfile;
            ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
            if ( ActiveProcessorCount != 2 )
            {
              if ( ActiveProcessorCount == 4 )
              {
                AutoGMCpuProfile = pAppInfo->configInfo.AutoGMCpuProfile;
                if ( AutoGMCpuProfile && RtlNumberOfSetBitsUlongPtr(AutoGMCpuProfile) != 2 )
                  goto LABEL_52;
                gameModeRequest.TotalProcessorCount = 2;
              }
              else
              {
                if ( ((ActiveProcessorCount - 6) & 0xFFFFFFFD) != 0 )
                {
                  if ( ((ActiveProcessorCount - 12) & 0xFFFFFFFB) != 0 )
                  {
                    if ( ActiveProcessorCount != 20 || pAppInfo->configInfo.AutoGMCpuProfile )
                      goto LABEL_52;
                    gameModeRequest.TotalProcessorCount = 15;
                    goto LABEL_40;
                  }
                  if ( pAppInfo->configInfo.AutoGMCpuProfile )
                    goto LABEL_52;
                  v23 = ActiveProcessorCount - 4;
                }
                else
                {
                  if ( pAppInfo->configInfo.AutoGMCpuProfile )
                    goto LABEL_52;
                  v23 = ActiveProcessorCount - 2;
                }
                gameModeRequest.TotalProcessorCount = v23;
              }
LABEL_40:
              v16 = 0;
LABEL_52:
              gameModeRequest.Flags = (16 * v16) | gameModeRequest.Flags & 0xFFFFFFE7 | (!v16 ? 8 : 0) | 7;
LABEL_53:
              AutoGMGpuProfile = pAppInfo->configInfo.AutoGMGpuProfile;
              if ( AutoGMGpuProfile )
              {
                gameModeRequest.GpuYieldPercentage = HIBYTE(AutoGMGpuProfile);
                if ( HIBYTE(AutoGMGpuProfile) > 0xAu )
                  gameModeRequest.GpuYieldPercentage = 100 - HIBYTE(AutoGMGpuProfile);
                GpuGameMemoryBudgetPercentage = BYTE2(AutoGMGpuProfile);
                gameModeRequest.GpuGameMemoryBudgetPercentage = BYTE2(AutoGMGpuProfile);
                GpuDwmMemoryBudgetPercentage = BYTE1(AutoGMGpuProfile);
                gameModeRequest.GpuDwmMemoryBudgetPercentage = BYTE1(AutoGMGpuProfile);
              }
              else
              {
                gameModeRequest.GpuYieldPercentage = v36;
                GpuDwmMemoryBudgetPercentage = gameModeRequest.GpuDwmMemoryBudgetPercentage;
                GpuGameMemoryBudgetPercentage = gameModeRequest.GpuGameMemoryBudgetPercentage;
              }
              if ( GpuGameMemoryBudgetPercentage || GpuDwmMemoryBudgetPercentage )
              {
                v28 = 0;
                if ( GpuGameMemoryBudgetPercentage >= 0x64 || GpuDwmMemoryBudgetPercentage >= 0x64 )
                  goto LABEL_64;
              }
              else
              {
                v28 = 1;
              }
              v13 = 0;
LABEL_64:
              if ( v28 || v13 || GpuDwmMemoryBudgetPercentage + GpuGameMemoryBudgetPercentage >= 0x64 )
              {
                gameModeRequest.GpuGameMemoryBudgetPercentage = v37;
                gameModeRequest.GpuDwmMemoryBudgetPercentage = v38;
              }
              v29 = RmGameModeRegisterProcess(m_ptr, &gameModeRequest, 0LL, 100LL);
              if ( v29 >= 0 )
                this->_lastGameModePid = processId;
              else
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x818u,
                  "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                  v29 | 0x10000000);
              goto LABEL_71;
            }
            if ( pAppInfo->configInfo.AutoGMCpuProfile )
              goto LABEL_52;
            v16 = 0;
          }
          gameModeRequest.TotalProcessorCount = 0;
          goto LABEL_52;
        }
      }
    }
  }
}
