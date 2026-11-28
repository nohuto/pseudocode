/*
 * XREFs of ??1?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A82A4
 * Callers:
 *     ??1TAR_Reconcile@AppResolverTelemetry@@QEAA@XZ @ 0x18007BB48 (--1TAR_Reconcile@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ @ 0x180081C48 (--1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAA@XZ @ 0x180085708 (--1TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ @ 0x18008F098 (--1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F92CC (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ??1TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAA@XZ @ 0x1801825F8 (--1TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ @ 0x180565BF0 (--1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ @ 0x180565C1C (--1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180565DE0 (-InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18056A1A8 (--1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18056A1D4 (--1UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TAR_ConsistencyCheck@AppResolverTelemetry@@QEAA@XZ @ 0x180571F80 (--1TAR_ConsistencyCheck@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAA@XZ @ 0x180571FD8 (--1TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@QEAA@XZ @ 0x180572004 (--1TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800A7BF8 (-reset@-$shared_object@V-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param_ea_1800A7BF8.c)
 *     ??1?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A7C24 (--1-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 */

void __fastcall wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
