/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_5306fea350bf46ea783b39360cd8773f_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_5306fea350bf46ea783b39360cd8773f_@@@Z @ 0x1805A8674
 * Callers:
 *     ?RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180155FA0 (-RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_ac257b5ef14b3086cfaa7a3f581ebad8_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_ac257b5ef14b3086cfaa7a3f581ebad8_@@@Z @ 0x1805A7EFC (--$EnumerateAllTiles@V_lambda_ac257b5ef14b3086cfaa7a3f581ebad8_@@@OneCoreDataHelper_ea_1805A7EFC.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_5306fea350bf46ea783b39360cd8773f_>(
        __int64 a1,
        __int128 *a2,
        _OWORD *a3)
{
  __int128 v3; // xmm0
  __int64 v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *a2;
  v4 = *(_QWORD *)(a1 + 120);
  v12 = 0LL;
  *(_OWORD *)SecuritySet = v3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  v6 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, SecuritySet, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 122LL;
LABEL_7:
    v9 = (unsigned int)v6;
    goto LABEL_8;
  }
  if ( !v12 )
  {
    v7 = -2147023728;
    v8 = 123LL;
    v9 = 2147943568LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v9);
    goto LABEL_9;
  }
  *(_OWORD *)SecuritySet = *a3;
  v6 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_ac257b5ef14b3086cfaa7a3f581ebad8_>(v12, SecuritySet);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 134LL;
    goto LABEL_7;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return v7;
}
