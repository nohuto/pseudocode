/*
 * XREFs of sub_1805AA72C @ 0x1805AA72C
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_ae9bf2a53b1a011b2e0b6c42c14d325a_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_ae9bf2a53b1a011b2e0b6c42c14d325a_@@@Z @ 0x1805A689C (--$EnumerateAllAppsListTiles@V_lambda_ae9bf2a53b1a011b2e0b6c42c14d325a_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_c83f2df0529aad306494e32cd64c9204_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_c83f2df0529aad306494e32cd64c9204_@@@Z @ 0x1805A8DAC (--$EnumerateViews@V_lambda_c83f2df0529aad306494e32cd64c9204_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_81ad678a6557d3a3dd8b96bdc816bd7b_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_81ad678a6557d3a3dd8b96bdc816bd7b_@@@Z @ 0x1805A7914 (--$EnumerateAllTiles@V_lambda_81ad678a6557d3a3dd8b96bdc816bd7b_@@@OneCoreDataHelper_ea_1805A7914.c)
 */

__int64 __fastcall sub_1805AA72C(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_81ad678a6557d3a3dd8b96bdc816bd7b_>(a2, *a1);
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
