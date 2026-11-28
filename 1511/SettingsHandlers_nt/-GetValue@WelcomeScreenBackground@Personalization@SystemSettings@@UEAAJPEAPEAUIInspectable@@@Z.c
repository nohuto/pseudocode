/*
 * XREFs of ?GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180173E04 (-_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801F5930 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::WelcomeScreenBackground::GetValue(
        SystemSettings::Personalization::WelcomeScreenBackground *this,
        struct IInspectable **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  int ItemPath; // eax
  __int64 v10; // rdx
  int String; // eax
  const char *v13; // [rsp+28h] [rbp-28h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v18; // [rsp+78h] [rbp+28h] BYREF
  struct IShellItem *v19; // [rsp+80h] [rbp+30h] BYREF
  struct IShellItem *v20; // [rsp+88h] [rbp+38h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
    v6 = SystemSettings::Personalization::WelcomeScreenBackground::_InitializeLockScreenInterfaces(this);
    v4 = v6;
    if ( v6 < 0 )
    {
      v18 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v18,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v6,
        "_InitializeLockScreenInterfaces()",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(187) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetValue",
        MultiByteStr);
      v5 = 187LL;
      goto LABEL_3;
    }
    v20 = 0LL;
    v19 = 0LL;
    v7 = *((_QWORD *)this + 30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **, struct IShellItem **, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           0LL,
           &v19,
           &v20,
           0LL);
    v4 = v8;
    if ( v8 < 0 )
    {
      v18 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v18,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v8,
        "_spLockScreenPrivate->GetHistoryEntryAt(0, &spShellItemCache, &spShellItem, nullptr)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(193) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetValue",
        MultiByteStr);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0xC1,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
        (const char *)v4,
        (int)MultiByteStr,
        v13);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return v4;
    }
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    ItemPath = GetItemPath(v20, v19, &v14);
    v4 = ItemPath;
    if ( ItemPath >= 0 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a2);
      v4 = String;
      if ( String >= 0 )
      {
        v4 = 0;
        goto LABEL_14;
      }
      v18 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v18,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)String,
        "PropValueHelper::CreateString(spszPath, ppValue)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(198) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetValue",
        MultiByteStr);
      v10 = 198LL;
    }
    else
    {
      v18 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v18,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)ItemPath,
        "GetItemPath(spShellItem.Get(), spShellItemCache.Get(), &spszPath)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(197) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetValue",
        MultiByteStr);
      v10 = 197LL;
    }
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)v4,
      (int)MultiByteStr,
      v13);
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    goto LABEL_15;
  }
  v18 = 1;
  v4 = -2147024809;
  CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
    (const enum Microsoft::PPI::Tracing::FailureType *)&v18,
    (enum Microsoft::PPI::Tracing::FailureType *)0x80070057LL,
    "ppValue ==> ((HRESULT)0x80070057L)",
    "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(182) : SystemSettings::"
    "Personalization::WelcomeScreenBackground::GetValue",
    MultiByteStr);
  v5 = 182LL;
LABEL_3:
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
    (const char *)v4,
    (int)MultiByteStr,
    v13);
  return v4;
}
