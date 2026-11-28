/*
 * XREFs of ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18058FBF0
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x1800E3324 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x1805ACDF0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z.c)
 *     ?SaveTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAJPEAUITileInfo@@AEBU_GUID@@AEBUtagPOINT@@PEAUITileManager@@PEAUIVisualElementEnumerator@@@Z @ 0x1805BBE88 (-SaveTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAJPEAUITileInfo@@AEBU_GUID@@AEBUt.c)
 *     ?SaveTileLayoutSize@GridItemLayoutStore@SharedStartModel@@SAJPEAUITileInfo@@AEBU_GUID@@AEBUtagSIZE@@PEAUITileManager@@PEAUIVisualElementEnumerator@@@Z @ 0x1805BBF20 (-SaveTileLayoutSize@GridItemLayoutStore@SharedStartModel@@SAJPEAUITileInfo@@AEBU_GUID@@AEBUtagSI.c)
 * Callees:
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5798 (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitInternal(this, a2, a3, 1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x453,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
