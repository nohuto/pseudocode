/*
 * XREFs of ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1803F662C
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x1803F59C8 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1E5C (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180245A00 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x180289984 (--$As@UIDeviceDiscoveryAndPairingBroker@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 */

__int64 __fastcall LaunchDisplaySwitchUI(
        IPopupBase *pPreviousPopup,
        const wchar_t *pszCustomTitle,
        bool fForceHideConnectDifferentDisplayLink)
{
  int Instance; // ebx
  Microsoft::WRL::ComPtr<IProjectionUI> spProjectionUI; // [rsp+30h] [rbp-40h] BYREF
  int fAllowDeviceDiscovery; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> inspDeviceDicoveryAndPairingBroker; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+48h] [rbp-28h] BYREF

  fAllowDeviceDiscovery = 1;
  Instance = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &fAllowDeviceDiscovery) < 0
    || fAllowDeviceDiscovery )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
                L"IsActive",
                0,
                (int *)&spProjectionUI) >= 0
      && LODWORD(spProjectionUI.ptr_) )
    {
      inspDeviceDicoveryAndPairingBroker.ptr_ = 0LL;
      v11.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v11,
        L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
        0x2Cu,
        0x2Bu);
      Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
                   v11.hstr_,
                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&inspDeviceDicoveryAndPairingBroker);
      if ( Instance >= 0 )
      {
        spProjectionUI.ptr_ = 0LL;
        Instance = Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(
                     &inspDeviceDicoveryAndPairingBroker,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDeviceDiscoveryAndPairingBroker> >)&spProjectionUI);
        if ( Instance >= 0 )
          Instance = spProjectionUI.ptr_->CreateAndShow(spProjectionUI.ptr_, 0LL, pszStatus, 0);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionUI);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&inspDeviceDicoveryAndPairingBroker);
    }
    else
    {
      spProjectionUI.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionUI);
      Instance = CoCreateInstance(
                   &CLSID_ProjectionUI,
                   0LL,
                   4u,
                   &GUID_483c2fd8_0508_47a0_8ab5_69ff5162c0fb,
                   (LPVOID *)&spProjectionUI.ptr_);
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(spProjectionUI.ptr_, 0LL);
        if ( Instance >= 0 )
          Instance = spProjectionUI.ptr_->CreateAndShow(
                       spProjectionUI.ptr_,
                       pPreviousPopup,
                       pszCustomTitle,
                       fForceHideConnectDifferentDisplayLink);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionUI);
    }
  }
  return (unsigned int)Instance;
}
