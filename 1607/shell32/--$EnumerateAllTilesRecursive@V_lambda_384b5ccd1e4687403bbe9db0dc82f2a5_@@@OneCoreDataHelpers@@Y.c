/*
 * XREFs of ??$EnumerateAllTilesRecursive@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x18008161C
 * Callers:
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18003A400 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ??$EnumerateViews@V_lambda_43414a705f4a35d96fbd78b141adb2cf_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_43414a705f4a35d96fbd78b141adb2cf_@@@Z @ 0x18008168C (--$EnumerateViews@V_lambda_43414a705f4a35d96fbd78b141adb2cf_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateViews@V_lambda_43414a705f4a35d96fbd78b141adb2cf_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_43414a705f4a35d96fbd78b141adb2cf_@@@Z @ 0x18008168C (--$EnumerateViews@V_lambda_43414a705f4a35d96fbd78b141adb2cf_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x180081744 (--$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelper_ea_180081744.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTilesRecursive<_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_>();
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x58,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
  if ( v5 != 1 )
  {
    if ( (v5 & 0x80000000) != 0 )
    {
      v8 = v5;
      v9 = 89LL;
    }
    else
    {
      v11 = a2;
      v6 = OneCoreDataHelpers::EnumerateViews<_lambda_43414a705f4a35d96fbd78b141adb2cf_>(a1, &v11);
      v5 = v6;
      if ( v6 >= 0 )
        return v5;
      v8 = (unsigned int)v6;
      v9 = 94LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)v8);
  }
  return v5;
}
