/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_4f08cf73346e92a7d48f5f7d673f734a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_4f08cf73346e92a7d48f5f7d673f734a_@@@Z @ 0x1805A85A4
 * Callers:
 *     ?ReconcileMinimalAppRelevance@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180154C3C (-ReconcileMinimalAppRelevance@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_43acc303883cf9d0eab274ca81cabe06_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_43acc303883cf9d0eab274ca81cabe06_@@@Z @ 0x1805A719C (--$EnumerateAllTiles@V_lambda_43acc303883cf9d0eab274ca81cabe06_@@@OneCoreDataHelper_ea_1805A719C.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_4f08cf73346e92a7d48f5f7d673f734a_>(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  __int128 v3; // xmm0
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *a2;
  v4 = *(_QWORD *)(a1 + 120);
  v11 = 0LL;
  *(_OWORD *)SecuritySet = v3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  v5 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, SecuritySet, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 122LL;
LABEL_7:
    v8 = (unsigned int)v5;
    goto LABEL_8;
  }
  if ( !v11 )
  {
    v6 = -2147023728;
    v7 = 123LL;
    v8 = 2147943568LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v8);
    goto LABEL_9;
  }
  v5 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_43acc303883cf9d0eab274ca81cabe06_>(v11, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 134LL;
    goto LABEL_7;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  return v6;
}
