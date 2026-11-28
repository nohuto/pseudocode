/*
 * XREFs of _lambda_c146fc0c60a9aeeb2aefe84602a150e5_::operator() @ 0x180573418
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_acb9531b0fbb463677cd534835bb866b_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_acb9531b0fbb463677cd534835bb866b_@@@Z @ 0x18056EC2C (--$EnumerateAllAppsListTiles@V_lambda_acb9531b0fbb463677cd534835bb866b_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateViews@V_lambda_6f4ac4f015ec2bcefa72f22c6ab87bca_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_6f4ac4f015ec2bcefa72f22c6ab87bca_@@@Z @ 0x180570730 (--$EnumerateViews@V_lambda_6f4ac4f015ec2bcefa72f22c6ab87bca_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_abe07f53e2034580485a03e717915886_@@@Z @ 0x18056FD2C (--$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelper_ea_18056FD2C.c)
 */

__int64 __fastcall lambda_c146fc0c60a9aeeb2aefe84602a150e5_::operator()(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *a1;
  v2 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_abe07f53e2034580485a03e717915886_>(a2, &v6);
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
