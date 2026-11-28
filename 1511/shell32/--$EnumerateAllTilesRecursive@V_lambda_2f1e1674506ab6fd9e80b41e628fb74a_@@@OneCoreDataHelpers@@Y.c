/*
 * XREFs of ??$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800D0414
 * Callers:
 *     ??$EnumerateViews@V_lambda_d7bbb9e939a12c0e536230accd8e8905_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_d7bbb9e939a12c0e536230accd8e8905_@@@Z @ 0x1800D04B4 (--$EnumerateViews@V_lambda_d7bbb9e939a12c0e536230accd8e8905_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x1800E77F0 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 * Callees:
 *     ??$EnumerateViews@V_lambda_d7bbb9e939a12c0e536230accd8e8905_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_d7bbb9e939a12c0e536230accd8e8905_@@@Z @ 0x1800D04B4 (--$EnumerateViews@V_lambda_d7bbb9e939a12c0e536230accd8e8905_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800D0578 (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTilesRecursive<_lambda_2f1e1674506ab6fd9e80b41e628fb74a_>(
        __int64 a1,
        __int128 *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = *a2;
  v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_2f1e1674506ab6fd9e80b41e628fb74a_>(a1, &v10);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x63,
      (unsigned int)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4,
      v10);
  if ( v5 != 1 )
  {
    if ( v5 < 0 )
    {
      v7 = (unsigned int)v5;
      v8 = 100LL;
      goto LABEL_9;
    }
    v6 = OneCoreDataHelpers::EnumerateViews<_lambda_d7bbb9e939a12c0e536230accd8e8905_>(a1, a2);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 105LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\inc\\onecoredatahelpers.h",
        (const char *)v7,
        v10);
    }
  }
  return (unsigned int)v5;
}
