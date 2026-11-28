/*
 * XREFs of ?IsSettingsAppHostMonitor@DataModel@SystemSettings@@YA_NPEAUtagRECT@@@Z @ 0x1800E0F60
 * Callers:
 *     ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z @ 0x1800E13C0 (-_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UICoreWindowInterop@@@?$ComPtr@UICoreWindow@Core@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreWindowInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E0854 (--$As@UICoreWindowInterop@@@-$ComPtr@UICoreWindow@Core@UI@Windows@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreImmersiveApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreImmersiveApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E0898 (--$GetActivationFactory@V-$ComPtr@UICoreImmersiveApplication@Core@ApplicationModel@Windows@@@WRL.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall SystemSettings::DataModel::IsSettingsAppHostMonitor(const RECT *this, struct tagRECT *a2)
{
  HMONITOR v2; // rsi
  int v3; // eax
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  HMONITOR v10; // rax
  bool v11; // di
  const char *v12; // r9
  bool v14; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h] BYREF
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  HWND hwnd[2]; // [rsp+48h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-30h] BYREF
  __int64 v21; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  hwnd[1] = (HWND)-2LL;
  try
  {
    v2 = MonitorFromRect(this, 0);
    if ( !v2 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x107,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
        (const char *)0x80004003LL);
    v18 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Core.CoreApplication",
      0x2Eu,
      0x2Du);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreImmersiveApplication>>(
           v21,
           &v18);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
        (const char *)(unsigned int)v3);
    v21 = 0LL;
    v16 = 0LL;
    v4 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v16);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
        (const char *)(unsigned int)v5);
    v15 = 0LL;
    v6 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v15);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x110,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
        (const char *)(unsigned int)v7);
    v17 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow>::As<ICoreWindowInterop>(&v15, &v17);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x113,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
        (const char *)(unsigned int)v8);
    v9 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 24LL))(v17, hwnd);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x116,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
        (const char *)(unsigned int)v9);
    v10 = MonitorFromWindow(hwnd[0], 0);
    if ( !v10 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
        (const char *)0x80004003LL);
    v11 = v2 == v10;
    v14 = v2 == v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x11D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
      v12);
    return v14;
  }
  return v11;
}
