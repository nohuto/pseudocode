/*
 * XREFs of _lambda_90d522fcfee574756faa4cd088620940_::operator() @ 0x1800292D4
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@Z @ 0x180029118 (--$EnumerateAllAppsListTiles@V_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_e996864930395d2dec940f075c1d8938_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_e996864930395d2dec940f075c1d8938_@@@Z @ 0x1800291FC (--$EnumerateViews@V_lambda_e996864930395d2dec940f075c1d8938_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ??$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@Z @ 0x18002930C (--$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_90d522fcfee574756faa4cd088620940_::operator()(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = *a1;
  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_f50acfdde70a17f6afdfff8e9159adb8_>(a2, &v7);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6F,
    (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
