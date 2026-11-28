/*
 * XREFs of ?zInternalRelatedId@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18008C8A8
 * Callers:
 *     ??$?0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x18000454C (--$-0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_con.c)
 *     ??$?0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004CE4 (--$-0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QEA.c)
 *     ??$?0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004DF4 (--$-0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_const.c)
 *     ?StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x180100548 (-StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FL.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall wil::ActivityBase<1,35184372088832,5>::zInternalRelatedId(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  if ( !*(_BYTE *)(v1 + 4) )
    return 0LL;
  result = (_DWORD *)(v1 + 24);
  if ( !*result && !result[1] && !result[2] && !result[3] )
    return 0LL;
  return result;
}
