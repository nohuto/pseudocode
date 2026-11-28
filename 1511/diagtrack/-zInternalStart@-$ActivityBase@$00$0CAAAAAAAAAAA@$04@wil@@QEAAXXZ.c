/*
 * XREFs of ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800052CC
 * Callers:
 *     ??$?0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x18000454C (--$-0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_con.c)
 *     ??$?0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004CE4 (--$-0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QEA.c)
 *     ??$?0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004DF4 (--$-0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_const.c)
 *     ?StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x180100548 (-StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FL.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005360 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 */

void __fastcall wil::ActivityBase<1,35184372088832,5>::zInternalStart(__int64 a1)
{
  __int64 v2; // rbx
  const struct _TlgProvider_t *v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,35184372088832,5>::LockExclusive(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(const struct _TlgProvider_t **)(v2 + 40);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(v3, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
