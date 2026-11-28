/*
 * XREFs of ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801EC420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801E90E4 (--$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsof.c)
 *     ??$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801E91BC (--$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Details@WR.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801E9294 (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@Detail.c)
 *     ??$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801E9448 (--$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@Detai.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801E985C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::GetSetting(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  int v11; // ebx
  HRESULT v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int64 v15; // r9
  const unsigned __int16 *v16; // r8
  HRESULT v17; // eax
  __int64 v18; // rdx
  HSTRING v19; // rcx
  __int64 (__fastcall **v20)(_QWORD, _QWORD, _QWORD); // rax
  HSTRING v21; // rdi
  HRESULT v22; // eax
  __int64 v23; // rdx
  __int64 (__fastcall **v24)(_QWORD, _QWORD, _QWORD); // rax
  HSTRING v25; // rcx
  struct SystemSettings::DataModel::ISettingItem *v26; // rax
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v29[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct SystemSettings::DataModel::ISettingItem *v31; // [rsp+90h] [rbp+40h] BYREF
  HSTRING v32; // [rsp+98h] [rbp+48h] BYREF

  v29[1] = (HSTRING)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x37Cu,
    "Database::GetSetting: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v31 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180371A40, v7)
    && !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180371AB0, v8) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180371950, v9) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool>((__int64 *)&v32);
      if ( !v32 )
      {
        v11 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_26;
      }
      string = 0LL;
      v29[0] = *((HSTRING *)this + 4);
      v12 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &string,
              (const WCHAR **)v29);
      v11 = v12;
      if ( v12 < 0 )
      {
        v13 = 914LL;
LABEL_15:
        v15 = (unsigned int)v12;
        goto LABEL_16;
      }
      v29[0] = string;
      v14 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v32 + 32, v29);
      v11 = v14;
      if ( v14 >= 0 )
        v11 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x5C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v14);
      if ( v11 < 0 )
      {
        v15 = (unsigned int)v11;
        v13 = 916LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v13,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)v15);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_26;
      }
      v32[66] = *(_DWORD *)(HSTRING)((int)this + 40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v12 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v32)(
              v32,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v31);
      v11 = v12;
      if ( v12 < 0 )
      {
        v13 = 918LL;
        goto LABEL_15;
      }
      goto LABEL_48;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803719C0, v10) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EE790, v16) )
      {
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x80070057LL);
        goto LABEL_52;
      }
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting>((__int64 *)&string);
      v21 = string;
      if ( string )
      {
        v32 = 0LL;
        v29[0] = *((HSTRING *)this + 4);
        v22 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                &v32,
                (const WCHAR **)v29);
        v11 = v22;
        if ( v22 >= 0 )
        {
          v29[0] = v32;
          Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v21 + 26, v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          v22 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v21)(
                  v21,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (__int64 *)&v31);
          v11 = v22;
          if ( v22 >= 0 )
          {
            WindowsDeleteString(v32);
            v32 = 0LL;
            string = 0LL;
            v24 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
            v25 = v21;
            goto LABEL_50;
          }
          v23 = 943LL;
        }
        else
        {
          v23 = 939LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v23,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v22);
        WindowsDeleteString(v32);
        v32 = 0LL;
      }
      else
      {
        v11 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
      }
      if ( !v21 )
        goto LABEL_52;
      string = 0LL;
      v20 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
      goto LABEL_28;
    }
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>((__int64 *)&v32);
    if ( !v32 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_26;
    }
    string = 0LL;
    v29[0] = *((HSTRING *)this + 4);
    v17 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            &string,
            (const WCHAR **)v29);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 927LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v17);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_26;
    }
    v29[0] = string;
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v32 + 31, v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v17 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v32)(
            v32,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            (__int64 *)&v31);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 930LL;
      goto LABEL_25;
    }
LABEL_48:
    WindowsDeleteString(string);
    string = 0LL;
    v25 = v32;
    if ( !v32 )
    {
LABEL_51:
      v26 = v31;
      v31 = 0LL;
      *a3 = v26;
      v11 = 0;
      goto LABEL_52;
    }
    v32 = 0LL;
    v24 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
LABEL_50:
    ((void (__fastcall *)(HSTRING))v24[2])(v25);
    goto LABEL_51;
  }
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList>((__int64 *)&v32);
  if ( v32 )
  {
    string = 0LL;
    v29[0] = *((HSTRING *)this + 4);
    v17 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            &string,
            (const WCHAR **)v29);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 904LL;
      goto LABEL_25;
    }
    v29[0] = string;
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v32 + 32, v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v17 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v32)(
            v32,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            (__int64 *)&v31);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 906LL;
      goto LABEL_25;
    }
    goto LABEL_48;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x385,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)0x8007000ELL);
LABEL_26:
  v19 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    v20 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
LABEL_28:
    ((void (*)(void))v20[2])();
  }
LABEL_52:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  return (unsigned int)v11;
}
