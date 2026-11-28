/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CE3B8
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003B2D4 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x1801CFB24 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x1801D0134 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180009510 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180009B54 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXK@Z @ 0x1801CD1A4 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXK@Z.c)
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x1801CED18 (-GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE.c)
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x1801CF26C (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1801CF58C (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        BroadcastDVRActiveAppInfo *pAppInfo)
{
  BroadcastDVRComponent *v6; // rcx
  GameConfigInfo *p_configInfo; // r12
  HWND__ *hWnd; // rbx
  HWND__ *hWndRoot; // rsi
  HRESULT IsExpandedResources; // eax
  BroadcastDVRComponent *v11; // rcx
  const char *v12; // r8
  char *m_ptr; // rbx
  const wchar_t *FileNameW; // rax
  int LargestValidResourceRequest; // esi
  __int64 v16; // r9
  int v17; // esi
  __int64 ptr_low; // rdx
  unsigned int processId; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int pdwData; // [rsp+3Ch] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+48h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+50h] [rbp-B8h] BYREF
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > v24; // [rsp+58h] [rbp-B0h] BYREF
  _RM_GAME_MODE_RESOURCE_REQUEST gameModeRequest; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR wzProcessName[268]; // [rsp+90h] [rbp-78h] BYREF
  BroadcastDVRComponent *retaddr; // [rsp+2E0h] [rbp+1D8h]

  *(_QWORD *)&gameModeRequest.Version = -2LL;
  pdwData = 0;
  if ( (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
          L"AllowAutoGameMode",
          &pdwData) < 0
     || pdwData)
    && (SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"AutoGameModeEnabled", &pdwData) < 0
     || pdwData) )
  {
    LODWORD(spWinRTView.ptr_) = 0;
    LOBYTE(processId) = 0;
    p_configInfo = &pAppInfo->configInfo;
    hWnd = pAppInfo->hWnd;
    hWndRoot = pAppInfo->hWndRoot;
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v6, pView, (bool *)&processId);
    v11 = retaddr;
    if ( IsExpandedResources < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x816u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        IsExpandedResources);
    if ( (_BYTE)processId || BroadcastDVRComponent::IsGameModeGame(v11, p_configInfo) )
    {
      if ( !hWnd )
        hWnd = hWndRoot;
      GetWindowThreadProcessId(hWnd, (LPDWORD)&spWinRTView);
      if ( LODWORD(spWinRTView.ptr_) )
      {
        if ( LODWORD(spWinRTView.ptr_) == this->_lastGameModePid )
        {
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(this, LODWORD(spWinRTView.ptr_));
          return;
        }
        v24.m_ptr = 0LL;
        spView.ptr_ = (IApplicationView *)OpenProcess(0x1000u, 0, (DWORD)spWinRTView.ptr_);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &v24,
          spView.ptr_);
        spView.ptr_ = 0LL;
        m_ptr = (char *)v24.m_ptr;
        if ( v24.m_ptr )
        {
          spView.ptr_ = 0LL;
          hProcess.m_ptr = pView;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&hProcess);
          if ( pView )
          {
            if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                        (Microsoft::WRL::ComPtr<IApplicationView> *)&hProcess,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&spView) >= 0 )
            {
              if ( K32GetModuleFileNameExW(m_ptr, 0LL, &wzProcessName[4], 0x104u) )
              {
                FileNameW = PathFindFileNameW(&wzProcessName[4]);
                if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
                {
LABEL_24:
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hProcess);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
                  if ( m_ptr == (char *)-1LL )
                    return;
LABEL_28:
                  CloseHandle(m_ptr);
                  return;
                }
              }
            }
          }
          memset_0(&gameModeRequest.ExplicitCpuSetMask, 0, sizeof(_RM_GAME_MODE_RESOURCE_REQUEST));
          RmGameModeInitializeResourceRequest(&gameModeRequest.ExplicitCpuSetMask);
          LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&gameModeRequest.ExplicitCpuSetMask);
          if ( LargestValidResourceRequest < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x844u,
              "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              LargestValidResourceRequest | 0x10000000);
            goto LABEL_24;
          }
          BroadcastDVRComponent::GetGameModeRequest(
            this,
            processId,
            p_configInfo,
            (_RM_GAME_MODE_RESOURCE_REQUEST *)&gameModeRequest.ExplicitCpuSetMask);
          v17 = RmGameModeRegisterProcess(m_ptr, &gameModeRequest.ExplicitCpuSetMask, 0LL, v16);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x84Eu,
              "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              v17 | 0x10000000);
            goto LABEL_24;
          }
          ptr_low = LODWORD(spWinRTView.ptr_);
          this->_lastGameModePid = (unsigned int)spWinRTView.ptr_;
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(this, ptr_low);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hProcess);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
        }
        else
        {
          wil::details::in1diag3::Log_GetLastError(retaddr, 0x85Au, v12);
        }
        if ( (unsigned __int64)(m_ptr - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          return;
        goto LABEL_28;
      }
    }
  }
}
