/*
 * XREFs of ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EB8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060570 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801E94F8 (--$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801EB21C (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@System_ea_1801EB21C.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ @ 0x1801ED8A4 (-SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v9; // rbx
  int ResourceStringValue; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdx
  struct IInspectable **v17; // r8
  const unsigned __int16 *v18; // r8
  int Instance; // eax
  __int64 v20; // rdx
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v21; // [rsp+30h] [rbp-D0h] BYREF
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v22; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x1C7u,
    "GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    InputDial::InputDialTelemetry::SettingsAddApp();
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v21 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting>((__int64 *)&v22);
    v9 = v22;
    if ( !v22 )
    {
      ResourceStringValue = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x245,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v11 = 2147942414LL;
      v12 = 463LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      return (unsigned int)ResourceStringValue;
    }
    v22 = 0LL;
    v21 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v13 = (*(__int64 (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, struct IInspectable **))(*(_QWORD *)v9 + 208LL))(
            v9,
            a3);
    ResourceStringValue = v13;
    if ( v13 < 0 )
    {
      v11 = (unsigned int)v13;
      v12 = 464LL;
      goto LABEL_6;
    }
    goto LABEL_8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345A40, v8) )
  {
    ResourceStringValue = StringCchPrintfW(Buffer, 260LL, L"%ws_AdvancedPageTitle", **((_QWORD **)this + 11));
    if ( ResourceStringValue >= 0 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        "na",
        0x1D8u,
        "GetProperty: AdvancedPageTitle=%ws",
        Buffer);
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)Buffer,
                              a3,
                              v17);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v16 = 474LL;
    }
    else
    {
      v16 = 470LL;
    }
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372448, v15) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180371FE8, v18) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 208), a3);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v16 = 484LL;
    }
    else
    {
      ResourceStringValue = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v16 = 489LL;
    }
    goto LABEL_13;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance((void ***)&v21);
  ResourceStringValue = Instance;
  if ( Instance < 0 )
  {
    v20 = 479LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    return (unsigned int)ResourceStringValue;
  }
  Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, GUID *, struct IInspectable **))v21)(
               v21,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
  ResourceStringValue = Instance;
  if ( Instance < 0 )
  {
    v20 = 480LL;
    goto LABEL_21;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return 0LL;
}
