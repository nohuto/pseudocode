/*
 * XREFs of ?zInternalStart@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AA604
 * Callers:
 *     ?StartActivity@TAR_OnUnknownUninstallFinished@AppResolverTelemetry@@QEAAXXZ @ 0x180027948 (-StartActivity@TAR_OnUnknownUninstallFinished@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_OnInstallFinished@AppResolverTelemetry@@QEAAXXZ @ 0x180028F68 (-StartActivity@TAR_OnInstallFinished@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x180036398 (-StartActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_RankChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x180088FE8 (-StartActivity@TAR_RankChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAAXPEBG@Z @ 0x1800A7424 (-StartActivity@ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x1800A7650 (-StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAAXPEBG@Z @ 0x180125510 (-StartActivity@ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAAXXZ @ 0x1805768C8 (-StartActivity@TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_OnAllAppsTileAdded@AppResolverTelemetry@@QEAAXXZ @ 0x180576A3C (-StartActivity@TAR_OnAllAppsTileAdded@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_OnAllAppsTileRemoved@AppResolverTelemetry@@QEAAXXZ @ 0x180576AEC (-StartActivity@TAR_OnAllAppsTileRemoved@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAAXXZ @ 0x180576B9C (-StartActivity@TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 */

void __fastcall wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK v4; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v4);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **((_DWORD **)AppResolverLogging::Instance() + 1) <= 5u )
    *(_QWORD *)(v2 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v3 = v4;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
