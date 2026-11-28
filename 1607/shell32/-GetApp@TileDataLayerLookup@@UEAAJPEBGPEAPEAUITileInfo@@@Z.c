/*
 * XREFs of ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180039C70
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x1800375A4 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z.c)
 *     _lambda_0e9a4d9f7741092d9588b6c6c621e66e_::operator() @ 0x180085360 (_lambda_0e9a4d9f7741092d9588b6c6c621e66e_--operator().c)
 *     ?FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x18014B0B0 (-FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall TileDataLayerLookup::GetApp(
        TileDataLayerLookup *this,
        const unsigned __int16 *a2,
        struct ITileInfo **a3)
{
  return TileDataLayerLookup::GetAppImpl((TileDataLayerLookup *)((char *)this - 24), a2, 0LL, a3);
}
