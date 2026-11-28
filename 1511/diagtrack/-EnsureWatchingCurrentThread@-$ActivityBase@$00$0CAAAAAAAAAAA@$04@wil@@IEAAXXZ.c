/*
 * XREFs of ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180004FEC
 * Callers:
 *     ??$?0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x18000454C (--$-0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_con.c)
 *     ??$?0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004CE4 (--$-0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QEA.c)
 *     ??$?0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004DF4 (--$-0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_const.c)
 *     ?StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x180100548 (-StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FL.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18000500C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
