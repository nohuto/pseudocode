/*
 * XREFs of ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180005320
 * Callers:
 *     ?StopActivity@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ @ 0x1800056A0 (-StopActivity@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ.c)
 *     ?StopActivity@ActivityFaGetFlightsInfo@FapTelemetryClass@@MEAAXXZ @ 0x180005740 (-StopActivity@ActivityFaGetFlightsInfo@FapTelemetryClass@@MEAAXXZ.c)
 *     ?StopActivity@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ @ 0x180006170 (-StopActivity@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ.c)
 *     ?StopActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@MEAAXXZ @ 0x180100690 (-StopActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005360 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 */

void __fastcall wil::ActivityBase<1,35184372088832,5>::zInternalStop(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,35184372088832,5>::LockExclusive(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
