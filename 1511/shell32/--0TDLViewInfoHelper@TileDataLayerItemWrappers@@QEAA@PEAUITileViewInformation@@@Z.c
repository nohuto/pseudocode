/*
 * XREFs of ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC
 * Callers:
 *     ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E413C (-ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180154C90 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1801568D4 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 *     sub_1805AB82C @ 0x1805AB82C (sub_1805AB82C.c)
 *     sub_1805ABF58 @ 0x1805ABF58 (sub_1805ABF58.c)
 *     sub_1805B7544 @ 0x1805B7544 (sub_1805B7544.c)
 *     ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805B77DC (-CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@.c)
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805B7E40 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 *     ?FindLastGroupInView@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805B8B7C (-FindLastGroupInView@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B9658 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805B9A00 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 *     ?SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BA144 (-SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     sub_1805BB2F4 @ 0x1805BB2F4 (sub_1805BB2F4.c)
 *     ?CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BB664 (-CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV-$ComPtr@UITileViewInformation@@@WRL@M.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1801226E8 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

TileDataLayerItemWrappers::TDLViewInfoHelper *__fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        struct ITileViewInformation *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)((char *)this + 4) = 31LL;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *(GUID *)((char *)this + 88) = GUID_NULL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  v3 = (_QWORD *)((char *)this + 168);
  *v3 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(this);
  return this;
}
