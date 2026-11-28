/*
 * XREFs of ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x18023E900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180054814 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18023C500 (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@Detail.c)
 *     ??$Make@VCDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18023C5E8 (--$Make@VCDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@@Det.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SetAppId@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEAAXPEAUHSTRING__@@@Z @ 0x180243A00 (-SetAppId@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEA.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::GetSetting(
        HSTRING *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v13; // rcx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v14; // rcx
  struct SystemSettings::DataModel::ISettingItem *v15; // rax
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v18[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v20; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v21; // [rsp+98h] [rbp+48h] BYREF

  v18[1] = (HSTRING)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x2CBu,
    "Database::GetSetting: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v21 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BFDD0, v7)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BFCF0, v8) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList>((__int64 *)&v20);
    if ( !v20 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_19;
    }
    string = 0LL;
    v18[0] = this[4];
    v11 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (Microsoft::WRL::Wrappers::HString *)&string,
            (const unsigned __int16 **)v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 726LL;
      goto LABEL_18;
    }
    v18[0] = string;
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v20 + 31, v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v11 = (**(__int64 (__fastcall ***)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *, GUID *, __int64 *))v20)(
            v20,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            (__int64 *)&v21);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 728LL;
      goto LABEL_18;
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BFD50, v9) )
    {
      v10 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x80070057LL);
      goto LABEL_24;
    }
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts>((__int64 *)&v20);
    if ( !v20 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_19;
    }
    string = 0LL;
    v18[0] = this[4];
    v11 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (Microsoft::WRL::Wrappers::HString *)&string,
            (const unsigned __int16 **)v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 736LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v11);
      WindowsDeleteString(string);
      string = 0LL;
LABEL_19:
      v13 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      goto LABEL_24;
    }
    SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetAppId(v20, string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v11 = (**(__int64 (__fastcall ***)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *, GUID *, __int64 *))v20)(
            v20,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            (__int64 *)&v21);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 739LL;
      goto LABEL_18;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v21;
  v21 = 0LL;
  *a3 = v15;
  v10 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return v10;
}
