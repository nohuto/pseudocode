/*
 * XREFs of ?RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180155FA0
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015636C (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_5306fea350bf46ea783b39360cd8773f_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_5306fea350bf46ea783b39360cd8773f_@@@Z @ 0x1805A8674 (--$EnumerateTilesInView@V_lambda_5306fea350bf46ea783b39360cd8773f_@@@TileDataLayerAppResolverRec.c)
 *     ??$EnumerateViews@V_lambda_a8b03eee5fa88dd045b047a74e889c27_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_a8b03eee5fa88dd045b047a74e889c27_@@@Z @ 0x1805A8CA8 (--$EnumerateViews@V_lambda_a8b03eee5fa88dd045b047a74e889c27_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemoveUninstalledTiles(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2)
{
  int v3; // eax
  __int64 v4; // rdi
  int v5; // esi
  int v6; // eax
  int v7; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[176]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  *((_QWORD *)&v11 + 1) = a2;
  *(_QWORD *)&v11 = this;
  v10 = v11;
  SecuritySet[0] = -1357569415;
  SecuritySet[1] = 1121719616;
  SecuritySet[2] = -362308704;
  SecuritySet[3] = 119227209;
  v3 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_5306fea350bf46ea783b39360cd8773f_>(
         this,
         SecuritySet,
         &v10);
  *(_QWORD *)&v11 = 0LL;
  v4 = *((_QWORD *)this + 15);
  v5 = v3;
  SecuritySet[0] = -196400549;
  SecuritySet[1] = 1117905773;
  SecuritySet[2] = 1930774943;
  SecuritySet[3] = -870496771;
  v10 = *(_OWORD *)SecuritySet;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v4 + 64LL))(v4, &v10, &v11);
  if ( v6 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v12,
      &v11);
    *(_QWORD *)&SecuritySet[2] = v12;
    *(_QWORD *)SecuritySet = this;
    v10 = *(_OWORD *)SecuritySet;
    v7 = OneCoreDataHelpers::EnumerateViews<_lambda_a8b03eee5fa88dd045b047a74e889c27_>(v11, &v10);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4EC,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v7,
        SecuritySet[0]);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v12);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4AE,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6,
      SecuritySet[0]);
  }
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4EE,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v5;
}
