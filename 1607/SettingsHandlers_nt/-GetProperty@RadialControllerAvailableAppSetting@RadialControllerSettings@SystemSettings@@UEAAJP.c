/*
 * XREFs of ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18023E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18023C4BC (--$As@UIInspectable@@@-$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSet.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18023DA54 (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x1802BEBDC (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int String; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const WCHAR *v21; // rcx
  const unsigned __int16 *v22; // r8
  HRESULT v23; // eax
  __int64 v24; // rdx
  _QWORD *v25; // rsi
  int v26; // eax
  struct IInspectable *v27; // rax
  struct IShellItem2 *ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IInspectable *v30; // [rsp+70h] [rbp+30h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v31; // [rsp+78h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x237u,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BFB30, v7) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 28), a3);
    v10 = String;
    if ( String < 0 )
    {
      v11 = 573LL;
LABEL_4:
      v12 = (unsigned int)String;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v12);
      return v10;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B48C8, v8) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BFC30, v14) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 240), a3);
      v10 = String;
      if ( String < 0 )
      {
        v11 = 581LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BFBF8, v15) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 26), a3);
      v10 = String;
      if ( String < 0 )
      {
        v11 = 585LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398658, v16) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 27), a3);
      v10 = String;
      if ( String < 0 )
      {
        v11 = 589LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v17) )
      return 0LL;
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038C978, v18) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 241), a3);
      v10 = String;
      if ( String < 0 )
      {
        v11 = 598LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B50D8, v19) )
    {
      if ( *((_BYTE *)this + 241) && (v21 = (const WCHAR *)*((_QWORD *)this + 29)) != 0LL )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v21, a3);
        v10 = String;
        if ( String < 0 )
        {
          v11 = 605LL;
          goto LABEL_4;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 26), a3);
        v10 = String;
        if ( String < 0 )
        {
          v11 = 609LL;
          goto LABEL_4;
        }
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038BF38, v20) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v22) )
      {
        v10 = -2147024809;
        v11 = 644LL;
        v12 = 2147942487LL;
        goto LABEL_5;
      }
      v25 = (_QWORD *)((char *)this + 248);
      if ( !*((_QWORD *)this + 31) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
        String = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                   *((const unsigned __int16 **)this + 26),
                   (void ***)this + 31);
        v10 = String;
        if ( String < 0 )
        {
          v11 = 635LL;
          goto LABEL_4;
        }
      }
      v30 = 0LL;
      v26 = Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase>::As<IInspectable>(
              v25,
              (__int64 *)&v30);
      v10 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        return v10;
      }
      v27 = v30;
      v30 = 0LL;
      *a3 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      return 0LL;
    }
    LODWORD(v30) = 0;
    if ( !*((_BYTE *)this + 241) && wcsrchr(*((const wchar_t **)this + 26), 0x21u) )
    {
      ppv[0] = 0LL;
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      v23 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              *((PCWSTR *)this + 26),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)ppv);
      v10 = v23;
      if ( v23 < 0 )
      {
        v24 = 622LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
        return v10;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v23 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv[0], &v31);
      v10 = v23;
      if ( v23 < 0 )
      {
        v24 = 623LL;
        goto LABEL_39;
      }
      v23 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, struct IInspectable **))(*(_QWORD *)v31 + 64LL))(
              v31,
              &v30);
      v10 = v23;
      if ( v23 < 0 )
      {
        v24 = 624LL;
        goto LABEL_39;
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        "na",
        0x272u,
        "GetProperty: LogoBackground=0x%08x",
        (_DWORD)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)v30, a3);
    v10 = String;
    if ( String < 0 )
    {
      v11 = 629LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 29), a3);
  v10 = String;
  if ( String < 0 )
  {
    v11 = 577LL;
    goto LABEL_4;
  }
  return 0LL;
}
