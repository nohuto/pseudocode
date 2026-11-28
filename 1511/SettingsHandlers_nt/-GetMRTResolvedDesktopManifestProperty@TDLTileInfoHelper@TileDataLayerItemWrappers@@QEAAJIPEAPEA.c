/*
 * XREFs of ?GetMRTResolvedDesktopManifestProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x18027011C
 * Callers:
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x180270410 (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x18012D5AC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x180270888 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x18027095C (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedDesktopManifestProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned int a2,
        PWSTR *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int ShellProperty; // eax
  int VisualProperty; // eax
  __int64 v10; // rdx
  LPVOID v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  PCWSTR v14; // rsi
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszMore; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  PCWSTR pszPathIn; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
         0LL,
         1u,
         &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
         &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pszPathIn = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
    v22 = -1LL;
    v23 = -1LL;
    ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(this, 5LL, &pszPathIn);
    v7 = ShellProperty;
    if ( ShellProperty < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        452LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)ShellProperty);
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
      goto LABEL_29;
    }
    pszMore = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v19 = -1LL;
    v20 = -1LL;
    VisualProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
                       this,
                       a2,
                       (unsigned __int16 **)&pszMore);
    v7 = VisualProperty;
    if ( VisualProperty < 0 )
    {
      v10 = 455LL;
LABEL_25:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v10,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)VisualProperty);
      goto LABEL_27;
    }
    if ( !pszMore || !*pszMore )
    {
      v7 = -2147023728;
      goto LABEL_27;
    }
    VisualProperty = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                       (const unsigned __int16 **)&pszPathIn,
                       (unsigned __int16 *)pszPath,
                       0x104uLL);
    v7 = VisualProperty;
    if ( VisualProperty < 0 )
    {
      v10 = 465LL;
      goto LABEL_25;
    }
    VisualProperty = PathCchAppend(pszPath, 0x104uLL, L"resources.pri");
    v7 = VisualProperty;
    if ( VisualProperty < 0 )
    {
      v10 = 466LL;
      goto LABEL_25;
    }
    if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 48LL))(ppv, pszPath) < 0 )
    {
      VisualProperty = PathAllocCombine(pszPathIn, pszMore, 0, a3);
      v7 = VisualProperty;
      if ( VisualProperty < 0 )
      {
        v10 = 478LL;
        goto LABEL_25;
      }
    }
    else
    {
      v11 = ppv;
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v12 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v11 + 56LL))(
              v11,
              &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
              &v16);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 472LL;
LABEL_20:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v13,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
LABEL_27:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
        goto LABEL_28;
      }
      v14 = &pszDefault;
      if ( pszMore )
        v14 = pszMore;
      v12 = (*(__int64 (__fastcall **)(__int64, PCWSTR, PWSTR *))(*(_QWORD *)v16 + 56LL))(v16, v14, a3);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 473LL;
        goto LABEL_20;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    v7 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    449LL,
    (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)v6);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
