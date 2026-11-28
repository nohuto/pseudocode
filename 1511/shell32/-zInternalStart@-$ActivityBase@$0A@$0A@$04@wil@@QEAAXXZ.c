/*
 * XREFs of ?zInternalStart@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x1800AA780
 * Callers:
 *     ?StartActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x180122338 (-StartActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x18012329C (-StartActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x18015C2A0 (-StartActivity@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x18015C58C (-StartActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x1805902A0 (-StartActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x18059034C (-StartActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x18059F04C (-StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     TraceLoggingProviderEnabled @ 0x1800AAA94 (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::zInternalStart(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK v4; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &v4);
  v2 = *(_QWORD *)(a1 + 48);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v2 + 40), 5u, 0LL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = v4;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
