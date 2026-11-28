/*
 * XREFs of sub_1805ABE20 @ 0x1805ABE20
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_7130488a73307612c6ae16707cfa7777_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_7130488a73307612c6ae16707cfa7777_@@@Z @ 0x1805A6584 (--$EnumerateAllAppsListTiles@V_lambda_7130488a73307612c6ae16707cfa7777_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_d58bda0251f17bedb59e76ca3a50664b_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_d58bda0251f17bedb59e76ca3a50664b_@@@Z @ 0x1805A9138 (--$EnumerateViews@V_lambda_d58bda0251f17bedb59e76ca3a50664b_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_813a63fcca3c4d2cefdb390e52885dee_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_813a63fcca3c4d2cefdb390e52885dee_@@@Z @ 0x1805A778C (--$EnumerateAllTiles@V_lambda_813a63fcca3c4d2cefdb390e52885dee_@@@OneCoreDataHelper_ea_1805A778C.c)
 */

__int64 __fastcall sub_1805ABE20(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_813a63fcca3c4d2cefdb390e52885dee_>(a2, *a1);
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
