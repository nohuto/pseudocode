/*
 * XREFs of ?SetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801738B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180173E04 (-_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::WelcomeScreenBackground::SetValue(
        SystemSettings::Personalization::WelcomeScreenBackground *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rbx
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  const char *v12; // [rsp+28h] [rbp-28h]
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v16; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF

  v14[1] = -2LL;
  ppv = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v6 = CreateStorageItemFromShellItem_FullTrustCaller(ppv, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v17);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = SystemSettings::Personalization::WelcomeScreenBackground::_InitializeLockScreenInterfaces(this);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v14[0] = 0LL;
        v9 = *((_QWORD *)this + 29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, v17, v14);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v5 = 0;
        }
        else
        {
          v16 = 1;
          CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
            (const enum Microsoft::PPI::Tracing::FailureType *)&v16,
            (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v10,
            "_spLockScreenStatics->SetImageFileAsync(spStorageFile.Get(), &spSetImageOperation)",
            "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(222) : SystemSe"
            "ttings::Personalization::WelcomeScreenBackground::SetValue",
            (char *)MultiByteStr);
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0xDE,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
            (const char *)v5,
            (int)MultiByteStr,
            v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
        goto LABEL_12;
      }
      v16 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v16,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v8,
        "_InitializeLockScreenInterfaces()",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(218) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::SetValue",
        (char *)MultiByteStr);
      v7 = 218LL;
    }
    else
    {
      v16 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v16,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v6,
        "CreateStorageItemFromShellItem_FullTrustCaller(spShellItem.Get(), SICF_DEFAULT, __uuidof(**(&spStorageFile)), II"
        "D_PPV_ARGS_Helper(&spStorageFile))",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(215) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::SetValue",
        (char *)MultiByteStr);
      v7 = 215LL;
    }
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)v5,
      (int)MultiByteStr,
      v12);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_13;
  }
  v16 = 1;
  CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
    (const enum Microsoft::PPI::Tracing::FailureType *)&v16,
    (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v4,
    "SHCreateItemFromParsingName(pszValue, nullptr, __uuidof(**(&spShellItem)), IID_PPV_ARGS_Helper(&spShellItem))",
    "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(211) : SystemSettings::"
    "Personalization::WelcomeScreenBackground::SetValue",
    (char *)MultiByteStr);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    (void *)0xD3,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
    (const char *)v5,
    (int)MultiByteStr,
    v12);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}
