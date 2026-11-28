/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C
 * Callers:
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFCC0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@Z @ 0x18017FB28 (--$EnumerateTilesInView@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@TileDataLayerAppResolverRec.c)
 *     ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180181318 (-RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataL.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801A02C8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@@012@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180567178 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@De_ea_180567178.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180567860 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180567C80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x18056940C (-_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_641009b5848465fbf3423b58de70dfe3_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_641009b5848465fbf3423b58de70dfe3_@@@Z @ 0x1805700CC (--$EnumerateTilesInView@V_lambda_641009b5848465fbf3423b58de70dfe3_@@@TileDataLayerAppResolverRec.c)
 *     ??$EnumerateTilesInView@V_lambda_7490dc496a9e65d1009060f6f7690ceb_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_7490dc496a9e65d1009060f6f7690ceb_@@@Z @ 0x1805701E4 (--$EnumerateTilesInView@V_lambda_7490dc496a9e65d1009060f6f7690ceb_@@@TileDataLayerAppResolverRec.c)
 *     _lambda_2451d40bfeeb294434726b98cbb7ed6c_::operator() @ 0x1805722C4 (_lambda_2451d40bfeeb294434726b98cbb7ed6c_--operator().c)
 *     ?GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805741C8 (-GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805755F8 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 *     ?RestoreLayoutIfRequired@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180576194 (-RestoreLayoutIfRequired@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800FB210 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      return v4();
  }
  return result;
}
