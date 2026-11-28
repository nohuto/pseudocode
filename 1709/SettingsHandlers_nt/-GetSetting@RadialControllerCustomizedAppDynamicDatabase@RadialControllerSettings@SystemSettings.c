/*
 * XREFs of ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801C01B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BCE14 (--$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Micro.c)
 *     ??$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BCEEC (--$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BCFC4 (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 *     ??$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BD178 (--$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@De.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801BD53C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=1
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
  __int64 v11; // rdx
  HRESULT v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // r9
  const unsigned __int16 *v17; // r8
  HSTRING v18; // rbx
  __int64 v19; // rdx
  HRESULT v20; // eax
  __int64 v21; // rdx
  __int64 (__fastcall **v22)(_QWORD, _QWORD, _QWORD); // rax
  HSTRING v23; // rcx
  __int64 (__fastcall **v24)(_QWORD, _QWORD, _QWORD); // rax
  HSTRING v25; // rcx
  struct SystemSettings::DataModel::ISettingItem *v26; // rax
  HSTRING v28; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v29[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct SystemSettings::DataModel::ISettingItem *v31; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h] BYREF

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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332360, v7)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803323D0, v8) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList,>((__int64 *)&string);
    if ( !string )
    {
      v11 = 901LL;
      goto LABEL_35;
    }
    v28 = 0LL;
    v29[0] = *((HSTRING *)this + 4);
    v12 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            &v28,
            (const WCHAR **)v29);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 904LL;
      goto LABEL_40;
    }
    v29[0] = v28;
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)string + 34, v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v12 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))string)(
            string,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            (__int64 *)&v31);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 906LL;
      goto LABEL_40;
    }
    goto LABEL_45;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332270, v9) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803322E0, v10) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18029F950, v17) )
      {
        Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting,>((__int64 *)v29);
        v18 = v29[0];
        if ( v29[0] )
        {
          string = 0LL;
          v29[0] = *((HSTRING *)this + 4);
          v20 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                  &string,
                  (const WCHAR **)v29);
          v13 = v20;
          if ( v20 >= 0 )
          {
            v29[0] = string;
            Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v18 + 28, v29);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            v20 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v18)(
                    v18,
                    &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                    (__int64 *)&v31);
            v13 = v20;
            if ( v20 >= 0 )
            {
              WindowsDeleteString(string);
              string = 0LL;
              v24 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
              v25 = v18;
              goto LABEL_47;
            }
            v21 = 943LL;
          }
          else
          {
            v21 = 939LL;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v21,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v20);
          WindowsDeleteString(string);
          string = 0LL;
          v22 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
          v23 = v18;
LABEL_44:
          ((void (__fastcall *)(HSTRING))v22[2])(v23);
          goto LABEL_49;
        }
        v13 = -2147024882;
        v19 = 936LL;
      }
      else
      {
        v13 = -2147024809;
        v19 = 947LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v13);
      goto LABEL_49;
    }
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>((__int64 *)&string);
    if ( !string )
    {
      v11 = 924LL;
      goto LABEL_35;
    }
    v28 = 0LL;
    v29[0] = *((HSTRING *)this + 4);
    v12 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            &v28,
            (const WCHAR **)v29);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 927LL;
      goto LABEL_40;
    }
    v29[0] = v28;
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)string + 33, v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v12 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))string)(
            string,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            (__int64 *)&v31);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 930LL;
      goto LABEL_40;
    }
LABEL_45:
    WindowsDeleteString(v28);
    v25 = string;
    v28 = 0LL;
    if ( !string )
    {
LABEL_48:
      v26 = v31;
      v31 = 0LL;
      *a3 = v26;
      v13 = 0;
      goto LABEL_49;
    }
    string = 0LL;
    v24 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
LABEL_47:
    ((void (__fastcall *)(HSTRING))v24[2])(v25);
    goto LABEL_48;
  }
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)&string);
  if ( !string )
  {
    v11 = 911LL;
LABEL_35:
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_42;
  }
  v28 = 0LL;
  v29[0] = *((HSTRING *)this + 4);
  v12 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          &v28,
          (const WCHAR **)v29);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 914LL;
LABEL_40:
    v16 = (unsigned int)v12;
    goto LABEL_41;
  }
  v29[0] = v28;
  v15 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)string + 34, v29);
  v13 = v15;
  if ( v15 >= 0 )
    v13 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v15);
  if ( (v13 & 0x80000000) == 0 )
  {
    string[70] = *(_DWORD *)(HSTRING)((int)this + 40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v12 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))string)(
            string,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            (__int64 *)&v31);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 918LL;
      goto LABEL_40;
    }
    goto LABEL_45;
  }
  v16 = v13;
  v14 = 916LL;
LABEL_41:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)v16);
  WindowsDeleteString(v28);
  v28 = 0LL;
LABEL_42:
  v23 = string;
  if ( string )
  {
    string = 0LL;
    v22 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    goto LABEL_44;
  }
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  return v13;
}
