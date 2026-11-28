/*
 * XREFs of ?ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@@Z @ 0x18058FAB0
 * Callers:
 *     sub_1805B7394 @ 0x1805B7394 (sub_1805B7394.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805B9A00 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@PEAPEAG@Z @ 0x18058FD90 (-GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProp.c)
 *     ?RemoveAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x18058FF5C (-RemoveAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::ClearPerViewTypedShellProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v6; // rcx
  int PerViewPropertyName; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  PerViewPropertyName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewPropertyName(v6, a2, a3, &v11);
  v8 = PerViewPropertyName;
  if ( PerViewPropertyName >= 0 )
  {
    PerViewPropertyName = TileDataLayerItemWrappers::TDLTileInfoHelper::RemoveAndRecordShellProperty(a1, v11);
    v8 = PerViewPropertyName;
    if ( PerViewPropertyName >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 1114LL;
  }
  else
  {
    v9 = 1113LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)PerViewPropertyName);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return v8;
}
