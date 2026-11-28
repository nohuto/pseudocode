/*
 * XREFs of ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801BCB20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004DE1C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18014E840 (--0-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801535F8 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x1801AC67C (--1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1801AC928 (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?IsDeviceEncryptionSupported@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x1801BCD08 (-IsDeviceEncryptionSupported@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::Invoke(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        HWND a2)
{
  SystemSettings::Encryption::BitLockerActionSetting *v3; // rcx
  const char *v4; // r9
  HRESULT Instance; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v11[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  ppv[1] = (LPVOID)-2LL;
  AllowSetForegroundWindow(0xFFFFFFFF);
  if ( IsOS(0x13u) && !SystemSettings::Encryption::BitLockerActionSetting::IsDeviceEncryptionSupported(v3) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1536;
    pExecInfo.hwnd = a2;
    pExecInfo.lpVerb = (LPCWSTR)L"open";
    pExecInfo.lpFile = (LPCWSTR)L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x44,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
               v4);
    return 0LL;
  }
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v11,
    (__int64)"LaunchCplByNameActivity");
  v11[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
    (HandlersBaseTelemetry::LaunchCplByNameActivity *)v11,
    (const WCHAR *)L"Microsoft.BitLockerDriveEncryption",
    0LL);
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 76LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v11);
    return v7;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
               ppv[0],
               L"Microsoft.BitLockerDriveEncryption",
               0LL,
               0LL);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 77LL;
    goto LABEL_9;
  }
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v11);
  return 0LL;
}
