/*
 * XREFs of ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC
 * Callers:
 *     ?StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ @ 0x180004170 (-StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?AddEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180047600 (-AddEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvi.c)
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC080 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800B36BC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?close_reset@?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@SAXPEAUregistry_watcher_state@23@@Z @ 0x1800DDD5C (-close_reset@-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-delete_r.c)
 *     ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1800DFDB0 (-GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualEl.c)
 *     ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x1800DFEB0 (-GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800DFFB0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E4388 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x1800E77F0 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x1800E7A70 (-GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z.c)
 *     ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x1800E7D68 (-EnsureProvider@TileDataLayerLookup@@AEAAJXZ.c)
 *     sub_180124AA4 @ 0x180124AA4 (sub_180124AA4.c)
 *     ?StopListening@TileDataLayerListener@@UEAAJXZ @ 0x180154590 (-StopListening@TileDataLayerListener@@UEAAJXZ.c)
 *     ?SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z @ 0x18015CE60 (-SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x180174D6C (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 *     ?RemoveEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180568E00 (-RemoveEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIE.c)
 *     sub_1805AA970 @ 0x1805AA970 (sub_1805AA970.c)
 *     ?ClearApp@TileDataLayerLookup@@UEAAJPEBG@Z @ 0x1805AFD30 (-ClearApp@TileDataLayerLookup@@UEAAJPEBG@Z.c)
 *     ?OnServiceFailureOccured@TileDataLayerLookup@@UEAAJXZ @ 0x1805AFE60 (-OnServiceFailureOccured@TileDataLayerLookup@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall wil::srwlock::lock_exclusive(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}
