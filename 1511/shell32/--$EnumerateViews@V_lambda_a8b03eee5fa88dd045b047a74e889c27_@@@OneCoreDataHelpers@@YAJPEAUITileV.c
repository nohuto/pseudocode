/*
 * XREFs of ??$EnumerateViews@V_lambda_a8b03eee5fa88dd045b047a74e889c27_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_a8b03eee5fa88dd045b047a74e889c27_@@@Z @ 0x1805A8CA8
 * Callers:
 *     ?RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180155FA0 (-RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1805AB82C @ 0x1805AB82C (sub_1805AB82C.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_a8b03eee5fa88dd045b047a74e889c27_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    while ( 1 )
    {
      v7 = v10;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v9) )
      {
LABEL_7:
        v5 = 0;
        goto LABEL_8;
      }
      v6 = sub_1805AB82C(a2, v9);
      v5 = v6;
      if ( v6 < 0 )
        break;
      if ( v6 == 1 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v6);
LABEL_8:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v5;
}
