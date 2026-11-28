/*
 * XREFs of ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C
 * Callers:
 *     ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z @ 0x180037F40 (-EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z.c)
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18003A400 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     _lambda_43d501189a5ee336f4416eeede688869_::operator() @ 0x180081968 (_lambda_43d501189a5ee336f4416eeede688869_--operator().c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F92CC (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x180181444 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180565DE0 (-InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18056A570 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18056AFF0 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 *     ?PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z @ 0x180575390 (-PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805755F8 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800FA014 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 38) = 0LL;
  return result;
}
