/*
 * XREFs of ?zInternalStop@?$ActivityBase@$00$0A@$04@wil@@QEAAXXZ @ 0x1800AA618
 * Callers:
 *     ?StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1800AB830 (-StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x180121F60 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?StopActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180122150 (-StopActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180122F60 (-StopActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x18015C0C0 (-StopActivity@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x18015C380 (-StopActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ @ 0x1802B0940 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?StopActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@MEAAXXZ @ 0x1803BDE80 (-StopActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180590400 (-StopActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180590670 (-StopActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@MEAAXXZ @ 0x18059F110 (-StopActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ExecutePinVerb@SharedModelTelemetry@@MEAAXXZ @ 0x1805BA530 (-StopActivity@ExecutePinVerb@SharedModelTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ExecuteUnpinVerb@SharedModelTelemetry@@MEAAXXZ @ 0x1805BA7A0 (-StopActivity@ExecuteUnpinVerb@SharedModelTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@GetPinUnpinVerbForTile@SharedModelTelemetry@@MEAAXXZ @ 0x1805BAA10 (-StopActivity@GetPinUnpinVerbForTile@SharedModelTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::zInternalStop(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK v3; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
