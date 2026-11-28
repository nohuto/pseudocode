/*
 * XREFs of ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18049687C
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1804A1980 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800F2D34 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_1800F2D34.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_3 @ 0x180493BE4 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180493CC8 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x1804972C4 (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::GetPickerOverrideFolder(IBindCtx *this, struct IShellItem **a2, __int64 a3)
{
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  unsigned int v6; // ebx
  IBindCtx *v7; // rdx
  int v8; // eax
  CDummyUnknown *v9; // r8
  IBindCtx *v10; // rdi
  __int64 v11; // rdx
  PCWSTR pszPath[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  IBindCtx *pbc; // [rsp+70h] [rbp+20h] BYREF

  pbc = this;
  *a2 = 0LL;
  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6390483LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetFeaturePropertyCache'::`2'::data,
    a3,
    3);
  if ( (unsigned int)GetSharedModeType() == 1 )
    goto LABEL_6;
  LODWORD(pbc) = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                     (const WCHAR *)L"HubMode",
                     256,
                     (int *)&pbc);
  v5 = (int)pbc;
  if ( BOOLWithREGSAM < 0 )
    v5 = 0;
  if ( v5 )
  {
LABEL_6:
    memset(pszPath, 0, sizeof(pszPath));
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (BYTE **)pszPath,
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker",
           (const WCHAR *)L"OverrideDefaultLocation");
    if ( v6 == -2147024894 )
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (BYTE **)pszPath,
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker",
             (const WCHAR *)L"OverrideDefaultLocation");
    if ( (v6 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13E,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)v6);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
      return v6;
    }
    pbc = 0LL;
    v8 = BindCtx_CreateWithObjectParam_3((__int64)L"Parse Translate Aliases", v7, (__int64 *)&pbc);
    v6 = v8;
    v10 = pbc;
    if ( v8 >= 0 )
    {
      v8 = BindCtx_AddObjectParam_3((__int64)pbc, (__int64)L"BindApplicationAsFolder", v9);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v8 = SHCreateItemFromParsingName(pszPath[0], v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
        v6 = v8;
        if ( v8 >= 0 )
        {
          v6 = 0;
LABEL_18:
          if ( v10 )
          {
            pbc = 0LL;
            ((void (__fastcall *)(IBindCtx *))v10->Release)(v10);
          }
          goto LABEL_20;
        }
        v11 = 324LL;
      }
      else
      {
        v11 = 323LL;
      }
    }
    else
    {
      v11 = 322LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_18;
  }
  v6 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)0x80004005LL);
  return v6;
}
