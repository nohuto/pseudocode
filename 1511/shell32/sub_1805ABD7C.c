/*
 * XREFs of sub_1805ABD7C @ 0x1805ABD7C
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_b9acdd4f0dcaa9970a6570a94dc4cc3b_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_b9acdd4f0dcaa9970a6570a94dc4cc3b_@@@Z @ 0x1805A69A4 (--$EnumerateAllAppsListTiles@V_lambda_b9acdd4f0dcaa9970a6570a94dc4cc3b_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_e8708d66e4973688a86d4109c034575c_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_e8708d66e4973688a86d4109c034575c_@@@Z @ 0x1805A9264 (--$EnumerateViews@V_lambda_e8708d66e4973688a86d4109c034575c_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_cd5efe3bcc0a91e1a52802f5256efcdf_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_cd5efe3bcc0a91e1a52802f5256efcdf_@@@Z @ 0x1805A8094 (--$EnumerateAllTiles@V_lambda_cd5efe3bcc0a91e1a52802f5256efcdf_@@@OneCoreDataHelper_ea_1805A8094.c)
 */

__int64 __fastcall sub_1805ABD7C(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_cd5efe3bcc0a91e1a52802f5256efcdf_>(a2, *a1);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x7A,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v2);
  return v3;
}
