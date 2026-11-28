/*
 * XREFs of sub_1805ABCA0 @ 0x1805ABCA0
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_cd5efe3bcc0a91e1a52802f5256efcdf_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_cd5efe3bcc0a91e1a52802f5256efcdf_@@@Z @ 0x1805A7FC0 (--$EnumerateAllTiles@V_lambda_cd5efe3bcc0a91e1a52802f5256efcdf_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x1800E3324 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_1805ABCA0(TileDataLayerAppResolverReconciler **a1, struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  __int64 v5; // rdx
  _BYTE v7[80]; // [rsp+20h] [rbp-19h] BYREF
  unsigned __int16 *v8; // [rsp+70h] [rbp+37h] BYREF
  __int64 v9; // [rsp+78h] [rbp+3Fh]
  __int64 v10; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v7,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v7,
                     &v8);
  if ( AppUserModelId < 0 )
  {
    v5 = 1937LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    goto LABEL_6;
  }
  AppUserModelId = TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(*a1, v8, a2, 0);
  if ( AppUserModelId < 0 )
  {
    v5 = 1939LL;
    goto LABEL_5;
  }
LABEL_6:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return 0LL;
}
