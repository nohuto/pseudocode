/*
 * XREFs of ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180175EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140B5C (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180141118 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180142364 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180147A40 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x18014ABF8 (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 *     ?StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180176A7C (-StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18023BD5C (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x18023BF24 (-CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Intern.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18023C9F0 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x18023CACC (-FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18023DBA8 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18023DF9C (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::STAThreadProc(HWND *a1)
{
  HWND *v1; // rbx
  int v2; // eax
  int AllThemes; // eax
  char v4; // r14
  int v5; // eax
  char v6; // r12
  unsigned int i; // esi
  __int64 v8; // r15
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  const unsigned __int16 *v14; // rdx
  const struct _TlgProvider_t *v15; // rcx
  unsigned int v16; // r8d
  const struct _TlgProvider_t *v17; // rcx
  int v18; // eax
  const char *v19; // r9
  char v21; // [rsp+30h] [rbp-238h]
  bool v22; // [rsp+32h] [rbp-236h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v23; // [rsp+38h] [rbp-230h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-228h]
  __int64 v25; // [rsp+48h] [rbp-220h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-218h] BYREF
  HWND v27; // [rsp+58h] [rbp-210h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-208h] BYREF
  HWND *v29; // [rsp+68h] [rbp-200h]
  __int128 v30; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v31; // [rsp+80h] [rbp-1E8h]
  int v32; // [rsp+88h] [rbp-1E0h]
  __int16 v33; // [rsp+8Ch] [rbp-1DCh]
  __int128 v34; // [rsp+90h] [rbp-1D8h]
  __int64 v35; // [rsp+A0h] [rbp-1C8h]
  __int64 v36; // [rsp+A8h] [rbp-1C0h]
  __int64 v37; // [rsp+B0h] [rbp-1B8h]
  int v38; // [rsp+B8h] [rbp-1B0h]
  __int64 v39; // [rsp+C0h] [rbp-1A8h]
  __int64 v40; // [rsp+D0h] [rbp-198h]
  __int64 *v41; // [rsp+D8h] [rbp-190h]
  _QWORD v42[40]; // [rsp+E0h] [rbp-188h] BYREF
  char pData[32]; // [rsp+220h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v40 = -2LL;
  v1 = a1;
  try
  {
    v29 = a1;
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v42,
      (__int64)"ThemeDownloadedFromStoreAndAppliedActivity");
    v42[0] = &ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
    ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StartActivity((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v42);
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0;
    v33 = 0;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0;
    v39 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v30, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        724LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    AllThemes = ThemeAppModelWrapper::FindAllThemes(&v30, &v25);
    if ( AllThemes < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        727LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)AllThemes);
    v4 = 0;
    v21 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 56LL))(v25, &v26);
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        731LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v5);
    v6 = 0;
    for ( i = 0; ; ++i )
    {
      v24 = i;
      if ( i >= v26 )
        break;
      try
      {
        v23 = 0LL;
        v8 = v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)v8 + 48LL))(
               v8,
               i,
               &v23);
        if ( v9 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            741LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v9);
        v11 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v23, v10, &v22, &v28);
        if ( v11 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            744LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v11);
        if ( !v22 )
        {
          v41 = (__int64 *)&v27;
          v27 = *v1;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
          v12 = ThemeAppModelWrapper::InstallThemePackFromExtension(&v27, v23);
          v13 = retaddr;
          if ( v12 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              747LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v12);
          v15 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<ThemeSettingsLogging>::get(
                                                             (__int64)v13,
                                                             (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_)
                                               + 1);
          if ( *(_DWORD *)v15 > 5u && TlgKeywordOn(v15, 0x400000000000uLL) )
            TlgWrite(v17, &unk_1802FDB98, (LPCGUID)(v42[6] + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          v18 = ThemeAppModelWrapper::FlagThemeInRegistry(v23, v14, v16);
          if ( v18 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              749LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v18);
          v4 = 1;
          v21 = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x2F3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v19);
        v1 = v29;
        v4 = v21;
        v6 = 1;
        i = v24;
        continue;
      }
    }
    if ( v4 )
      SendMessageW(v1[1], 0x402u, 0LL, 5LL);
    if ( !v6 )
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v42,
        0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v30);
    v42[0] = &ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v42);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v42);
    if ( v1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1);
      operator delete(v1);
    }
  }
  catch ( ... )
  {
    return 0xFFFFFFFFLL;
  }
  return 0LL;
}
