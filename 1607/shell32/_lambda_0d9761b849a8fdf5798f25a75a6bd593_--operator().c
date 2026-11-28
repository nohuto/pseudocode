/*
 * XREFs of _lambda_0d9761b849a8fdf5798f25a75a6bd593_::operator() @ 0x180182090
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@Z @ 0x180181FF4 (--$EnumerateAllTiles@V_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@OneCoreDataHelper_ea_180181FF4.c)
 * Callees:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_0d9761b849a8fdf5798f25a75a6bd593_::operator()(
        TileDataLayerAppResolverReconciler **a1,
        struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  __int64 v6; // rdx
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
    v6 = 136LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    goto LABEL_3;
  }
  AppUserModelId = TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(*a1, v8, a2, 2);
  if ( AppUserModelId < 0 )
  {
    v6 = 2174LL;
    goto LABEL_6;
  }
LABEL_3:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return 0LL;
}
