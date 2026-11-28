/*
 * XREFs of ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180004F5C
 * Callers:
 *     ??1ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ @ 0x18000465C (--1ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ.c)
 *     ??1ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ @ 0x180004F04 (--1ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ.c)
 *     ??1ActivityFaGetFlightsInfo@FapTelemetryClass@@QEAA@XZ @ 0x180004F30 (--1ActivityFaGetFlightsInfo@FapTelemetryClass@@QEAA@XZ.c)
 *     ??1ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAA@XZ @ 0x1800FFF38 (--1ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAA@XZ.c)
 * Callees:
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180004F9C (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180087890 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 */

void __fastcall wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(__int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::reset(a1 + 312);
  wil::ActivityBase<1,35184372088832,5>::ActivityData::~ActivityData(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
