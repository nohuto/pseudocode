/*
 * XREFs of ?zInternalStart@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A8230
 * Callers:
 *     ?StartActivity@ARCBuilder_ScanFoldersAndCreateNewCache@AppResolverTelemetry@@QEAAXXZ @ 0x18007B6E4 (-StartActivity@ARCBuilder_ScanFoldersAndCreateNewCache@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_Reconcile@AppResolverTelemetry@@QEAAXXZ @ 0x18007B968 (-StartActivity@TAR_Reconcile@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TDLListener_StartupRegistration@AppResolverTelemetry@@QEAAXXZ @ 0x180081C74 (-StartActivity@TDLListener_StartupRegistration@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ARCM_RefreshCache@AppResolverTelemetry@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180082518 (-StartActivity@ARCM_RefreshCache@AppResolverTelemetry@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?StartActivity@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAXU_GUID@@@Z @ 0x180085734 (-StartActivity@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ?StartActivity@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXXZ @ 0x18008EDF8 (-StartActivity@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAAXXZ @ 0x18008F0C4 (-StartActivity@TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAAXXZ @ 0x180182624 (-StartActivity@TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ExecuteStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ @ 0x18056605C (-StartActivity@ExecuteStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ @ 0x180566120 (-StartActivity@GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PinUserCreatedItemToStart@AppResolverTelemetry@@QEAAXXZ @ 0x1805661E4 (-StartActivity@PinUserCreatedItemToStart@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ @ 0x18056A9C8 (-StartActivity@UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ @ 0x18056AA8C (-StartActivity@UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXXZ @ 0x180576978 (-StartActivity@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAAXXZ @ 0x180576C4C (-StartActivity@TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@QEAAXXZ @ 0x180576D10 (-StartActivity@TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     TraceLoggingProviderEnabled @ 0x1800AA7C8 (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct AppResolverLogging *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK v5; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v5);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = AppResolverLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
