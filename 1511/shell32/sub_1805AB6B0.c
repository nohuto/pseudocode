/*
 * XREFs of sub_1805AB6B0 @ 0x1805AB6B0
 * Callers:
 *     ??$EnumerateViews@V_lambda_cf0fb7809e8998036f02ecb90b5641c9_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_cf0fb7809e8998036f02ecb90b5641c9_@@@Z @ 0x1805A8ED8 (--$EnumerateViews@V_lambda_cf0fb7809e8998036f02ecb90b5641c9_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$EnumerateViews@V_lambda_d4bf1eb7093c08f1b0b66de5f56d8b09_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_d4bf1eb7093c08f1b0b66de5f56d8b09_@@@Z @ 0x1805A8FF8 (--$EnumerateViews@V_lambda_d4bf1eb7093c08f1b0b66de5f56d8b09_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_421360ff731a065220aaa8d6a2bc708a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_421360ff731a065220aaa8d6a2bc708a_@@@Z @ 0x1805A7024 (--$EnumerateAllTiles@V_lambda_421360ff731a065220aaa8d6a2bc708a_@@@OneCoreDataHelper_ea_1805A7024.c)
 */

__int64 __fastcall sub_1805AB6B0(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *(_QWORD *)v6 = a2;
  *(_QWORD *)&v6[2] = v2;
  v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_421360ff731a065220aaa8d6a2bc708a_>(a2, v6);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  return v4;
}
