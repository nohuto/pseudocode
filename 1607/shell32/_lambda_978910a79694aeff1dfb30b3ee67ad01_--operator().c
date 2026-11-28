/*
 * XREFs of _lambda_978910a79694aeff1dfb30b3ee67ad01_::operator() @ 0x18057323C
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_c21f5a8691e0a4d92569f6dfdfce1235_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_c21f5a8691e0a4d92569f6dfdfce1235_@@@Z @ 0x18056ED2C (--$EnumerateAllAppsListTiles@V_lambda_c21f5a8691e0a4d92569f6dfdfce1235_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_b01ea6017a70f1d804e49ba8161b6795_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_b01ea6017a70f1d804e49ba8161b6795_@@@Z @ 0x180570AB0 (--$EnumerateViews@V_lambda_b01ea6017a70f1d804e49ba8161b6795_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_5c8388721aed64b677c2299714dd7dfd_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_5c8388721aed64b677c2299714dd7dfd_@@@Z @ 0x18056F8CC (--$EnumerateAllTiles@V_lambda_5c8388721aed64b677c2299714dd7dfd_@@@OneCoreDataHelper_ea_18056F8CC.c)
 */

__int64 __fastcall lambda_978910a79694aeff1dfb30b3ee67ad01_::operator()(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *a1;
  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_5c8388721aed64b677c2299714dd7dfd_>(a2, &v6);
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
