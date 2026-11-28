/*
 * XREFs of ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EBBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E90A8 (--$As@UIInspectable@@@-$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSet.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801EB2E4 (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801EB814 (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1801ED258 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x180261974 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int String; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const WCHAR *v19; // rcx
  const unsigned __int16 *v20; // r8
  __int64 v21; // rcx
  unsigned int v22; // esi
  int AppBackgroundColor; // eax
  __int64 v24; // rdx
  _QWORD *v25; // rsi
  int v26; // eax
  struct IInspectable *v27; // rax
  struct IShellItem2 *ppv; // [rsp+30h] [rbp-10h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v29; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IInspectable *v31; // [rsp+70h] [rbp+30h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v32; // [rsp+78h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x2B1u,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372328, v7) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 28), a3);
    if ( String < 0 )
    {
      v10 = 695LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036E6A8, v8) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372568, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 240), a3);
      if ( String < 0 )
      {
        v10 = 703LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372318, v13) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 26), a3);
      if ( String < 0 )
      {
        v10 = 707LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345A68, v14) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 27), a3);
      if ( String < 0 )
      {
        v10 = 711LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v15) )
      return 0LL;
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033ED80, v16) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 241), a3);
      if ( String < 0 )
      {
        v10 = 720LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372088, v17) )
    {
      if ( *((_BYTE *)this + 241) && (v19 = (const WCHAR *)*((_QWORD *)this + 29)) != 0LL )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v19, a3);
        if ( String < 0 )
        {
          v10 = 727LL;
          goto LABEL_4;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 26), a3);
        if ( String < 0 )
        {
          v10 = 731LL;
          goto LABEL_4;
        }
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033DD18, v18) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v20) )
      {
        String = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x80070057LL);
        return (unsigned int)String;
      }
      v25 = (_QWORD *)((char *)this + 248);
      if ( !*((_QWORD *)this + 31) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
        String = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                   *((unsigned __int16 **)this + 26),
                   -1,
                   (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
                 + 31);
        if ( String < 0 )
        {
          v10 = 756LL;
          goto LABEL_4;
        }
      }
      v31 = 0LL;
      v26 = Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase>::As<IInspectable>(
              v25,
              (__int64 *)&v31);
      String = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2F8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        return (unsigned int)String;
      }
      v27 = v31;
      v31 = 0LL;
      *a3 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      return 0LL;
    }
    v21 = *((_QWORD *)this + 26);
    v22 = 0;
    LODWORD(v31) = 0;
    if ( !(unsigned __int8)anonymous_namespace_::IsDesktopApp(v21) )
    {
      ppv = 0LL;
      v32 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      AppBackgroundColor = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             *((PCWSTR *)this + 26),
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             (void **)&ppv);
      String = AppBackgroundColor;
      if ( AppBackgroundColor < 0 )
      {
        v24 = 743LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v24,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)AppBackgroundColor);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return (unsigned int)String;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      AppBackgroundColor = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v32);
      String = AppBackgroundColor;
      if ( AppBackgroundColor < 0 )
      {
        v24 = 744LL;
        goto LABEL_39;
      }
      v29 = v32;
      if ( v32 )
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v32 + 8LL))(v32);
      AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor((__int64 *)&v29, (unsigned int *)&v31);
      String = AppBackgroundColor;
      if ( AppBackgroundColor < 0 )
      {
        v24 = 745LL;
        goto LABEL_39;
      }
      v22 = (unsigned int)v31;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        "na",
        0x2EBu,
        "GetProperty: LogoBackground=0x%08x",
        (_DWORD)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v22, a3);
    if ( String < 0 )
    {
      v10 = 750LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 29), a3);
  if ( String < 0 )
  {
    v10 = 699LL;
    goto LABEL_4;
  }
  return 0LL;
}
