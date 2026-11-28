/*
 * XREFs of ??1?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800AA6D0
 * Callers:
 *     ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180028AC0 (-OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ??1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ @ 0x180029018 (--1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x180036448 (--1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x180089098 (--1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAA@XZ @ 0x1800A74F8 (--1ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x1800F94A0 (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 *     ??1ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAA@XZ @ 0x1801255E4 (--1ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAA@XZ @ 0x180571F54 (--1TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x180571FAC (--1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1805749A0 (-OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180574AC0 (-OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008A3A0 (-reset@-$shared_object@V-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A82E4 (--1-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_1800A82E4.c)
 */

void __fastcall wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
