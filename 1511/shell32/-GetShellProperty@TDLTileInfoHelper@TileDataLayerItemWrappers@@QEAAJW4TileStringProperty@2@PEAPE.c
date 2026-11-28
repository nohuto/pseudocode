/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x1800E5FDC
 * Callers:
 *     ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1800E3A9C (-WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18059A460 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z @ 0x1800E5614 (-GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *a1,
        unsigned int a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  int StringMetaProperty; // eax

  v3 = 0;
  *a3 = 0LL;
  StringMetaProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetStringMetaProperty(
                         a1,
                         (&off_180608EB8)[2 * a2],
                         a3);
  if ( StringMetaProperty < 0 )
    return (unsigned int)StringMetaProperty;
  return v3;
}
