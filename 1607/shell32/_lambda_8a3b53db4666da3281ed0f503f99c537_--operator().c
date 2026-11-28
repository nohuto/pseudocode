/*
 * XREFs of _lambda_8a3b53db4666da3281ed0f503f99c537_::operator() @ 0x18057319C
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_43d8a5184736e531e034356788a1b4ac_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_43d8a5184736e531e034356788a1b4ac_@@@Z @ 0x18056EA2C (--$EnumerateAllAppsListTiles@V_lambda_43d8a5184736e531e034356788a1b4ac_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_6620510d92194a3e34d0043948f44aef_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_6620510d92194a3e34d0043948f44aef_@@@Z @ 0x180570610 (--$EnumerateViews@V_lambda_6620510d92194a3e34d0043948f44aef_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_6d67d6707ecd9f3af6546502f5ddd3d7_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_6d67d6707ecd9f3af6546502f5ddd3d7_@@@Z @ 0x18056FA4C (--$EnumerateAllTiles@V_lambda_6d67d6707ecd9f3af6546502f5ddd3d7_@@@OneCoreDataHelper_ea_18056FA4C.c)
 */

__int64 __fastcall lambda_8a3b53db4666da3281ed0f503f99c537_::operator()(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *a1;
  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_6d67d6707ecd9f3af6546502f5ddd3d7_>(a2, &v6);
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
