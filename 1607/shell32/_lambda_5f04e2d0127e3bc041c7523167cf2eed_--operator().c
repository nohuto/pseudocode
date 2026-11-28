/*
 * XREFs of _lambda_5f04e2d0127e3bc041c7523167cf2eed_::operator() @ 0x180572CA4
 * Callers:
 *     ??$EnumerateViews@V_lambda_74f2d4e35b26c05f5177305784c52a2b_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_74f2d4e35b26c05f5177305784c52a2b_@@@Z @ 0x180570850 (--$EnumerateViews@V_lambda_74f2d4e35b26c05f5177305784c52a2b_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$EnumerateViews@V_lambda_f25b1afa3f7a5e44b2a8186ce3534f38_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_f25b1afa3f7a5e44b2a8186ce3534f38_@@@Z @ 0x180570BD0 (--$EnumerateViews@V_lambda_f25b1afa3f7a5e44b2a8186ce3534f38_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@Z @ 0x18056FEA8 (--$EnumerateAllTiles@V_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@OneCoreDataHelper_ea_18056FEA8.c)
 */

__int64 __fastcall lambda_5f04e2d0127e3bc041c7523167cf2eed_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *(_QWORD *)v6 = a2;
  v7 = v2;
  v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_>(a2, v6);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  return v4;
}
