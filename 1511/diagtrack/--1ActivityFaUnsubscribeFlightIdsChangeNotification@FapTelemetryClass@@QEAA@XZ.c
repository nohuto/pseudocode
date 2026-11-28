/*
 * XREFs of ??1ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ @ 0x18000465C
 * Callers:
 *     ?FaUnsubscribeFlightIdsChangeNotification@@YAJPEAX@Z @ 0x18000449C (-FaUnsubscribeFlightIdsChangeNotification@@YAJPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180005280 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FapTelemetryClass::ActivityFaUnsubscribeFlightIdsChangeNotification::~ActivityFaUnsubscribeFlightIdsChangeNotification(
        FapTelemetryClass::ActivityFaUnsubscribeFlightIdsChangeNotification *this)
{
  *(_QWORD *)this = &FapTelemetryClass::ActivityFaUnsubscribeFlightIdsChangeNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy();
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(this);
}
