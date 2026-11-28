/*
 * XREFs of ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x1800E7710
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x1800E3238 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z.c)
 *     ?FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180154490 (-FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerLookup::GetApp(
        TileDataLayerLookup *this,
        const unsigned __int16 *a2,
        struct ITileInfo **a3)
{
  return TileDataLayerLookup::GetAppImpl((TileDataLayerLookup *)((char *)this - 24), a2, 0LL, a3);
}
