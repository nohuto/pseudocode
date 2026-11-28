/*
 * XREFs of ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180250E84
 * Callers:
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x18000945C (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180245B64 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 */

bool __fastcall CEdgeUiManager::_IsStartScreenVisible(CEdgeUiManager *this)
{
  bool v2; // di
  int Service; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned int v7; // edx
  int v8; // eax
  unsigned __int8 fIsFullScreenStart; // [rsp+20h] [rbp-50h] BYREF
  bool fIsStartScreenVisible; // [rsp+21h] [rbp-4Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IStartExperienceManager> spStartExperienceManager; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> startExperienceManager; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> shellExperienceManagerFactory; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v2 = 0;
  fIsFullScreenStart = 0;
  shellExperienceManagerFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellExperienceManagerFactory);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&shellExperienceManagerFactory.ptr_);
  if ( Service < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2DCu, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", Service);
    goto LABEL_12;
  }
  ptr = shellExperienceManagerFactory.ptr_;
  startExperienceManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&startExperienceManager);
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    L"Windows.Internal.ShellExperience.StartMenu",
    0x2Bu,
    0x2Au);
  v5 = ptr->GetExperienceManager(ptr, v16.hstr_, &startExperienceManager.ptr_);
  if ( v5 >= 0 )
  {
    spStartExperienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStartExperienceManager);
    v6 = startExperienceManager.ptr_->QueryInterface(
           startExperienceManager.ptr_,
           &GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee,
           (void **)&spStartExperienceManager);
    if ( v6 >= 0 )
    {
      v6 = spStartExperienceManager.ptr_->GetIsFullScreen(spStartExperienceManager.ptr_, &fIsFullScreenStart);
      if ( v6 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStartExperienceManager);
        goto LABEL_11;
      }
      v7 = 740;
    }
    else
    {
      v7 = 738;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v7, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v6);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0x2DFu, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v5);
LABEL_11:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&startExperienceManager);
LABEL_12:
  fIsStartScreenVisible = 0;
  spLauncher.ptr_ = 0LL;
  if ( fIsFullScreenStart )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
    v8 = IUnknown_QueryService(
           this->_spunkSite.ptr_,
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&spLauncher.ptr_);
    if ( v8 >= 0 )
    {
      ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        this->_spunkSite.ptr_,
        (ITabletModeViewManager *)spLauncher.ptr_,
        &fIsStartScreenVisible);
      v2 = fIsStartScreenVisible;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2EBu, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v8);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellExperienceManagerFactory);
  return v2;
}
