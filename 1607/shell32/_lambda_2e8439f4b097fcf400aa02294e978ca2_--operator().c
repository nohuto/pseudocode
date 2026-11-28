/*
 * XREFs of _lambda_2e8439f4b097fcf400aa02294e978ca2_::operator() @ 0x1805726D0
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@Z @ 0x18056EB2C (--$EnumerateAllAppsListTiles@V_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_166cacc6fdbe773f4cbed419a9dd7ce9_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_166cacc6fdbe773f4cbed419a9dd7ce9_@@@Z @ 0x1805703D8 (--$EnumerateViews@V_lambda_166cacc6fdbe773f4cbed419a9dd7ce9_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_1008d8a18dafd1f74e39e39d9b6d78e0_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_1008d8a18dafd1f74e39e39d9b6d78e0_@@@Z @ 0x18056F080 (--$EnumerateAllTiles@V_lambda_1008d8a18dafd1f74e39e39d9b6d78e0_@@@OneCoreDataHelper_ea_18056F080.c)
 */

__int64 __fastcall lambda_2e8439f4b097fcf400aa02294e978ca2_::operator()(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *a1;
  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_1008d8a18dafd1f74e39e39d9b6d78e0_>(a2, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6F,
    (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v2);
  return v3;
}
