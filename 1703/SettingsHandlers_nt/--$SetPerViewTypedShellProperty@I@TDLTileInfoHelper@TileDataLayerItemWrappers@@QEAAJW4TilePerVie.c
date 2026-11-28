/*
 * XREFs of ??$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@I@Z @ 0x18027DFDC
 * Callers:
 *     ?PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITileInfo@@I@Z @ 0x1802832D8 (-PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITile.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802835E0 (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateMemoryStream @ 0x1801DB094 (SHCreateMemoryStream.c)
 *     ?GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@PEAPEAG@Z @ 0x180287420 (-GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProp.c)
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180287F6C (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetPerViewTypedShellProperty<unsigned int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int PerViewPropertyName; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  IStream *v13[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v18; // [rsp+78h] [rbp+28h] BYREF

  v18 = a4;
  v13[1] = (IStream *)-2LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  PerViewPropertyName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewPropertyName(v7, v6, a3, &v14);
  v9 = PerViewPropertyName;
  if ( PerViewPropertyName >= 0 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    v10 = SHCreateMemoryStream((const BYTE *)&v18, 4u, v13);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v10 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(a1, v14, v13);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v11 = 434LL;
    }
    else
    {
      v11 = 433LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"internal\\shell\\inc\\tiledatalayeritemwrappers.h",
      (const char *)(unsigned int)v10);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1AF,
    (__int64)"internal\\shell\\inc\\tiledatalayeritemwrappers.h",
    (const char *)(unsigned int)PerViewPropertyName);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v9;
}
