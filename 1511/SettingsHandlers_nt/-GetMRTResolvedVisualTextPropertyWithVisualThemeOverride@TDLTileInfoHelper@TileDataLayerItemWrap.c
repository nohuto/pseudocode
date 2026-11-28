/*
 * XREFs of ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x180270410
 * Callers:
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x18026A160 (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetMRTResolvedDesktopManifestProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x18027011C (-GetMRTResolvedDesktopManifestProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEA.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x18027086C (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x180270B54 (-MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PE.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
        TileDataLayerItemWrappers::TDLTileInfoHelper *a1,
        unsigned int a2,
        int a3,
        unsigned __int16 **a4)
{
  int MRTResolvedDesktopManifestProperty; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int16 *v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-20h]
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v22; // [rsp+90h] [rbp+40h] BYREF
  __int64 v23; // [rsp+98h] [rbp+48h] BYREF

  v22 = a3;
  *a4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  LOBYTE(v23) = 0;
  LOBYTE(v22) = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(a1, 1LL, &v22);
  if ( (_BYTE)v22 )
    TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(a1, 0LL, &v23);
  if ( (_BYTE)v23 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    MRTResolvedDesktopManifestProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedDesktopManifestProperty(
                                           a1,
                                           a2,
                                           (PWSTR *)&v15);
    if ( MRTResolvedDesktopManifestProperty < 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  v8 = *((_QWORD *)a1 + 9);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  MRTResolvedDesktopManifestProperty = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 120LL))(
                                         v8,
                                         a2,
                                         &v23);
  if ( MRTResolvedDesktopManifestProperty >= 0 )
  {
    v9 = v23;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v18);
    MRTResolvedDesktopManifestProperty = v10;
    if ( v10 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      v10 = TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(v12, v18, v13, &v15);
      MRTResolvedDesktopManifestProperty = v10;
      if ( v10 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_14:
        MRTResolvedDesktopManifestProperty = 0;
        *a4 = v15;
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
        goto LABEL_15;
      }
      v11 = 412LL;
    }
    else
    {
      v11 = 411LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v11,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)MRTResolvedDesktopManifestProperty;
}
