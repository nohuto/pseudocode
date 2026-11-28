/*
 * XREFs of sub_1805AA6E4 @ 0x1805AA6E4
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@Z @ 0x1805A668C (--$EnumerateAllAppsListTiles@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_f3624a74495fdee0826d1910bd94f60a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_f3624a74495fdee0826d1910bd94f60a_@@@Z @ 0x1805A9390 (--$EnumerateViews@V_lambda_f3624a74495fdee0826d1910bd94f60a_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_77d1875d8e15dda752f922fc20e0e624_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_77d1875d8e15dda752f922fc20e0e624_@@@Z @ 0x1805A7604 (--$EnumerateAllTiles@V_lambda_77d1875d8e15dda752f922fc20e0e624_@@@OneCoreDataHelper_ea_1805A7604.c)
 */

__int64 __fastcall sub_1805AA6E4(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_77d1875d8e15dda752f922fc20e0e624_>(a2, *a1);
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
