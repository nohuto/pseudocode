/*
 * XREFs of sub_1805ABDC4 @ 0x1805ABDC4
 * Callers:
 *     ??$EnumerateViews@V_lambda_2b113d3740a87f02b3e4a7c344ca7b44_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2b113d3740a87f02b3e4a7c344ca7b44_@@@Z @ 0x1805A8920 (--$EnumerateViews@V_lambda_2b113d3740a87f02b3e4a7c344ca7b44_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$EnumerateViews@V_lambda_80b1f6762e551271ae72573ec7e6f7b8_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_80b1f6762e551271ae72573ec7e6f7b8_@@@Z @ 0x1805A8B88 (--$EnumerateViews@V_lambda_80b1f6762e551271ae72573ec7e6f7b8_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_cf6f87c78be369584f94ecea14d2f892_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_cf6f87c78be369584f94ecea14d2f892_@@@Z @ 0x1805A8218 (--$EnumerateAllTiles@V_lambda_cf6f87c78be369584f94ecea14d2f892_@@@OneCoreDataHelper_ea_1805A8218.c)
 */

__int64 __fastcall sub_1805ABDC4(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *(_QWORD *)v6 = a2;
  *(_QWORD *)&v6[2] = v2;
  v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_cf6f87c78be369584f94ecea14d2f892_>(a2, v6);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  return v4;
}
