/*
 * XREFs of ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180290DB8
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028AFE4 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180245A00 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x180289984 (--$As@UIDeviceDiscoveryAndPairingBroker@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  int fActive; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IDeviceDiscoveryAndPairingBroker> deviceDicoveryAndPairingBroker; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> inspDeviceDicoveryAndPairingBroker; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  fActive = 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
              L"IsActive",
              0,
              &fActive) >= 0
    && !fActive )
  {
    return 2147500033LL;
  }
  inspDeviceDicoveryAndPairingBroker.ptr_ = 0LL;
  v9.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v9,
    L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
    0x2Cu,
    0x2Bu);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
         v9.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&inspDeviceDicoveryAndPairingBroker);
  v3 = v2;
  if ( v2 >= 0 )
  {
    deviceDicoveryAndPairingBroker.ptr_ = 0LL;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(
           &inspDeviceDicoveryAndPairingBroker,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDeviceDiscoveryAndPairingBroker> >)&deviceDicoveryAndPairingBroker);
    v3 = v4;
    if ( v4 >= 0 )
    {
      CoAllowSetForegroundWindow(deviceDicoveryAndPairingBroker.ptr_, 0LL);
      v4 = ((__int64 (__fastcall *)(IDeviceDiscoveryAndPairingBroker *, __int64, const unsigned __int16 *))deviceDicoveryAndPairingBroker.ptr_->ShowDeviceDiscoveryUI)(
             deviceDicoveryAndPairingBroker.ptr_,
             1LL,
             pszStatus);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v3 = 0;
        goto LABEL_12;
      }
      v5 = 773;
    }
    else
    {
      v5 = 771;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v4);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&deviceDicoveryAndPairingBroker);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x301u,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v2);
LABEL_13:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&inspDeviceDicoveryAndPairingBroker);
  return v3;
}
