/*
 * XREFs of ??$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagPOINT@@@Z @ 0x1805BBBA8
 * Callers:
 *     ?SaveTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAJPEAUITileInfo@@AEBU_GUID@@AEBUtagPOINT@@PEAUITileManager@@PEAUIVisualElementEnumerator@@@Z @ 0x1805BBE88 (-SaveTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAJPEAUITileInfo@@AEBU_GUID@@AEBUt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1800E56B4 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateMemoryStream @ 0x180123DEC (SHCreateMemoryStream.c)
 *     ?GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@PEAPEAG@Z @ 0x18058FD90 (-GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProp.c)
 */

__int64 TileDataLayerItemWrappers::TDLTileInfoHelper::SetPerViewTypedShellProperty<tagPOINT>(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        ...)
{
  __int64 v5; // rcx
  int PerViewPropertyName; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  IStream *v11; // [rsp+20h] [rbp-20h] BYREF
  const unsigned __int16 *v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  va_list va; // [rsp+68h] [rbp+28h] BYREF

  va_start(va, a3);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  PerViewPropertyName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewPropertyName(v5, 1u, a3, &v12);
  v7 = PerViewPropertyName;
  if ( PerViewPropertyName >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
    v8 = SHCreateMemoryStream((const BYTE *)va, 8u, &v11);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(a1, v12, &v11);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v9 = 407LL;
    }
    else
    {
      v9 = 406LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"Shell\\inc\\TileDataLayerItemWrappers.h",
      (const char *)(unsigned int)v8);
LABEL_9:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x194,
    (__int64)"Shell\\inc\\TileDataLayerItemWrappers.h",
    (const char *)(unsigned int)PerViewPropertyName);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v7;
}
