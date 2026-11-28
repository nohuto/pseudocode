/*
 * XREFs of _lambda_43d8a5184736e531e034356788a1b4ac_::operator() @ 0x180572808
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_6d67d6707ecd9f3af6546502f5ddd3d7_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_6d67d6707ecd9f3af6546502f5ddd3d7_@@@Z @ 0x18056F978 (--$EnumerateAllTiles@V_lambda_6d67d6707ecd9f3af6546502f5ddd3d7_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_43d8a5184736e531e034356788a1b4ac_::operator()(
        TileDataLayerAppResolverReconciler **a1,
        struct ITileInfo *a2)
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
    v5 = 2157LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    goto LABEL_6;
  }
  AppUserModelId = TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(*a1, v8, a2, 0);
  if ( AppUserModelId < 0 )
  {
    v5 = 2159LL;
    goto LABEL_5;
  }
LABEL_6:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return 0LL;
}
