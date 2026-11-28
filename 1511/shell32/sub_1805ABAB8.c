/*
 * XREFs of sub_1805ABAB8 @ 0x1805ABAB8
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_91179515b3b1826d5126874e6678bcc9_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_91179515b3b1826d5126874e6678bcc9_@@@Z @ 0x1805A6794 (--$EnumerateAllAppsListTiles@V_lambda_91179515b3b1826d5126874e6678bcc9_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_699d95e3887cde48e684a07faa8bf34d_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_699d95e3887cde48e684a07faa8bf34d_@@@Z @ 0x1805A8A5C (--$EnumerateViews@V_lambda_699d95e3887cde48e684a07faa8bf34d_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_3537f82405e4fba82ee28cf17f7cbfe2_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_3537f82405e4fba82ee28cf17f7cbfe2_@@@Z @ 0x1805A6E9C (--$EnumerateAllTiles@V_lambda_3537f82405e4fba82ee28cf17f7cbfe2_@@@OneCoreDataHelper_ea_1805A6E9C.c)
 */

__int64 __fastcall sub_1805ABAB8(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_3537f82405e4fba82ee28cf17f7cbfe2_>(a2, *a1);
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
