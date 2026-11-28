/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_4b9cf818fdd72c1493278b791344dd85_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_4b9cf818fdd72c1493278b791344dd85_@@@Z @ 0x18056F54C
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_4b9cf818fdd72c1493278b791344dd85_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_4b9cf818fdd72c1493278b791344dd85_@@@Z @ 0x18056F5EC (--$EnumerateAllTiles@V_lambda_4b9cf818fdd72c1493278b791344dd85_@@@OneCoreDataHelper_ea_18056F5EC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180574350 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_4b9cf818fdd72c1493278b791344dd85_>(
        __int64 a1,
        TileDataLayerAppResolverReconciler **a2)
{
  int v4; // eax
  struct ITileInfo *v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v6);
    if ( (*(unsigned int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)a1 + 24LL))(a1, &v6) )
      break;
    v4 = TileDataLayerAppResolverReconciler::MoveTileToGraveyard(*a2, v6);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18A,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v6);
  return 0LL;
}
