/*
 * XREFs of ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802D6580
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1802D6A08 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1802C7580 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_1802C7580.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@@Z @ 0x1802C7914 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_1802C7914.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1802D43B8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1802D4C1C (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D68A0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1802D7B94 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1802D8B58 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D9A98 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAP.c)
 *     AssociationWarningPrompt @ 0x1802DF32C (AssociationWarningPrompt.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(
        IUnknown **this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v6; // rsi
  int v7; // ebx
  bool v8; // dl
  int AssocStatus; // ebx
  int lpVtbl; // r14d
  enum IMMERSIVE_OPENWITH_FLAGS *v11; // r8
  struct Windows::Foundation::IUriRuntimeClass *v12; // rdx
  int v13; // eax
  __int64 *v14; // rcx
  struct Windows::Foundation::IUriRuntimeClass *v15; // rdx
  struct IUnknown *v17; // [rsp+30h] [rbp-50h] BYREF
  CPenWorkspaceExperienceManager *v18[2]; // [rsp+38h] [rbp-48h] BYREF
  void *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h]
  IShellItem v25; // [rsp+C8h] [rbp+48h] BYREF

  v18[1] = (CPenWorkspaceExperienceManager *)-2LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v6 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v22,
         L"MIME\\Database\\Content Type\\%s",
         a3);
  if ( v7 >= 0 )
  {
    v7 = SHRegAllocData(HKEY_CLASSES_ROOT, (const WCHAR *)v22, (const WCHAR *)L"Extension", 2u, &v19);
    v6 = (const unsigned __int16 *)v19;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  if ( v7 >= 0 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                    (CBrokeredLauncher::CLaunchHelper *)this,
                    v8,
                    v6,
                    (enum CBrokeredLauncher::CLaunchHelper::AssocStatus *)&v25,
                    &v22);
    if ( AssocStatus < 0 )
      goto LABEL_26;
    lpVtbl = (int)v25.lpVtbl;
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                    (CBrokeredLauncher::CLaunchHelper *)this,
                    0LL,
                    v6,
                    LODWORD(v25.lpVtbl) != 1,
                    0);
    if ( AssocStatus < 0 )
      goto LABEL_26;
    if ( lpVtbl == 2 )
    {
      v25.lpVtbl = 0LL;
      v17 = this[2];
      AssocStatus = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
                      (__int64 *)&v25,
                      (const unsigned __int16 **)&v19,
                      &v17);
      if ( AssocStatus >= 0 )
        AssocStatus = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                        (CBrokeredLauncher::CLaunchHelper *)this,
                        a2,
                        (struct IUnknown *)v25.lpVtbl,
                        L"OpenWithSetDefaultOn",
                        L"Unknown",
                        v6);
LABEL_15:
      v14 = (__int64 *)&v25;
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      goto LABEL_30;
    }
    if ( lpVtbl )
    {
      if ( EdpHelpers::ShouldUseOpenWithForEdpItem(a2, &v25, v11) )
      {
        v17 = 0LL;
        v18[0] = (CPenWorkspaceExperienceManager *)this[2];
        AssocStatus = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *>(
                        (__int64 *)&v17,
                        (int *)&v25,
                        v18);
        if ( AssocStatus >= 0 )
          AssocStatus = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                          (CBrokeredLauncher::CLaunchHelper *)this,
                          a2,
                          v17,
                          L"OpenWithSetDefaultOn",
                          L"Unknown",
                          v6);
        v14 = (__int64 *)&v17;
        goto LABEL_20;
      }
      if ( *((_BYTE *)this + 59) )
        AssocStatus = AssociationWarningPrompt(this[1], (unsigned __int16 *)*this);
      if ( AssocStatus < 0 )
        goto LABEL_26;
      v13 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              (CBrokeredLauncher::CLaunchHelper *)this,
              a2,
              this[2],
              0LL,
              v22,
              v6);
    }
    else
    {
      v12 = (struct Windows::Foundation::IUriRuntimeClass *)this[6];
      if ( !v12 )
      {
        v25.lpVtbl = 0LL;
        v17 = this[2];
        AssocStatus = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
                        (__int64 *)&v25,
                        (const unsigned __int16 **)&v19,
                        &v17);
        if ( AssocStatus >= 0 )
          AssocStatus = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                          (CBrokeredLauncher::CLaunchHelper *)this,
                          a2,
                          (struct IUnknown *)v25.lpVtbl,
                          L"OpenWithSetDefaultOn",
                          L"Unknown",
                          v6);
        goto LABEL_15;
      }
      v13 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch((CBrokeredLauncher::CLaunchHelper *)this, v12);
    }
    AssocStatus = v13;
    goto LABEL_26;
  }
  v15 = (struct Windows::Foundation::IUriRuntimeClass *)this[6];
  if ( v15 )
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch((CBrokeredLauncher::CLaunchHelper *)this, v15);
  else
    AssocStatus = -2147023741;
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)AssocStatus;
}
