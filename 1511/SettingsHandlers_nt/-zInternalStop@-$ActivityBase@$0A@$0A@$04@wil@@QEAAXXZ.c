/*
 * XREFs of ?zInternalStop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x180272DFC
 * Callers:
 *     ?StopActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180271A30 (-StopActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180271CA0 (-StopActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180271F10 (-StopActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180272180 (-StopActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x1802723F0 (-StopActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180272660 (-StopActivity@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$0A@$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180270AB0 (-LockExclusive@-$ActivityBase@$0A@$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resour.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::zInternalStop(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<0,0,5>::LockExclusive(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
