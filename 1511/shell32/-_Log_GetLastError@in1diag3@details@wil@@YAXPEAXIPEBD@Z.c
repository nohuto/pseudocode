/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18056F794
 * Callers:
 *     ?IsAutoRotationSupported@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800193C0 (-IsAutoRotationSupported@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180114958 (-ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?PublishAppResolverScannedEvent@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180155D34 (-PublishAppResolverScannedEvent@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18059A460 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x18059DE2C (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18056F4E0 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr);
}
