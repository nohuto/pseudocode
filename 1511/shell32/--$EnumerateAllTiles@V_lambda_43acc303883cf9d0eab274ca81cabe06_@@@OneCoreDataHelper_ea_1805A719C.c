/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_43acc303883cf9d0eab274ca81cabe06_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_43acc303883cf9d0eab274ca81cabe06_@@@Z @ 0x1805A719C
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_4f08cf73346e92a7d48f5f7d673f734a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_4f08cf73346e92a7d48f5f7d673f734a_@@@Z @ 0x1805A85A4 (--$EnumerateTilesInView@V_lambda_4f08cf73346e92a7d48f5f7d673f734a_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_43acc303883cf9d0eab274ca81cabe06_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_43acc303883cf9d0eab274ca81cabe06_@@@Z @ 0x1805A70E8 (--$EnumerateAllTiles@V_lambda_43acc303883cf9d0eab274ca81cabe06_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_43acc303883cf9d0eab274ca81cabe06_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_43acc303883cf9d0eab274ca81cabe06_>(v7, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 39LL;
  }
  else
  {
    v5 = 38LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return v4;
}
