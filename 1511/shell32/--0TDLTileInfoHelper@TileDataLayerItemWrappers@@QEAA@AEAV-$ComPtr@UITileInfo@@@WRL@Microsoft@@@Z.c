/*
 * XREFs of ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1803D6FB8
 * Callers:
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180156140 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x1803D75C0 (-get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x1805ACDF0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805AD6C8 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805B8210 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 *     ?FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805B85E4 (-FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B92C0 (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1800E547C (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

TileDataLayerItemWrappers::TDLTileInfoHelper *__fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        _QWORD *a2)
{
  _QWORD *v3; // rcx

  *(_DWORD *)this = 0;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)((char *)this + 4) = 31LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)((char *)this + 28) = 31LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 8) = 0LL;
  v3 = (_QWORD *)((char *)this + 72);
  *(_QWORD *)((char *)this + 52) = 31LL;
  *v3 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  TileDataLayerItemWrappers::TDLTileInfoHelper::ClearRetryPropertyTables(this);
  return this;
}
