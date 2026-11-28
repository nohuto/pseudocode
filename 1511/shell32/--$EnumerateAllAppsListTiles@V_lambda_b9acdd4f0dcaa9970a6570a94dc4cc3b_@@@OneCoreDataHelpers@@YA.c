/*
 * XREFs of ??$EnumerateAllAppsListTiles@V_lambda_b9acdd4f0dcaa9970a6570a94dc4cc3b_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_b9acdd4f0dcaa9970a6570a94dc4cc3b_@@@Z @ 0x1805A69A4
 * Callers:
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1805AC2F0 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_e8708d66e4973688a86d4109c034575c_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_e8708d66e4973688a86d4109c034575c_@@@Z @ 0x1805A9264 (--$EnumerateViews@V_lambda_e8708d66e4973688a86d4109c034575c_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     sub_1805ABD7C @ 0x1805ABD7C (sub_1805ABD7C.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_b9acdd4f0dcaa9970a6570a94dc4cc3b_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v11; // [rsp+68h] [rbp+18h] BYREF

  v11 = a2;
  v9 = 0LL;
  *(_QWORD *)&v8 = 0x42A1E36DF44B2A5BLL;
  *((_QWORD *)&v8 + 1) = 0xCC1D45FD7315499FuLL;
  v7 = v8;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v7, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_QWORD *)&v8 = &v11;
    v3 = sub_1805ABD7C(&v8, v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = OneCoreDataHelpers::EnumerateViews<_lambda_e8708d66e4973688a86d4109c034575c_>(v9, &v8);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 133LL;
    }
    else
    {
      v5 = 126LL;
    }
  }
  else
  {
    v5 = 112LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v4;
}
