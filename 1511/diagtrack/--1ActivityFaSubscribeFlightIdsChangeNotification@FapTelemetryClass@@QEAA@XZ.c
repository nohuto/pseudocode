/*
 * XREFs of ??1ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ @ 0x180004F04
 * Callers:
 *     ?FaSubscribeFlightIdsChangeNotification@@YAJPEAPEAXQ6AXPEBUIFlightsInfo@@PEAX@Z2@Z @ 0x180004688 (-FaSubscribeFlightIdsChangeNotification@@YAJPEAPEAXQ6AXPEBUIFlightsInfo@@PEAX@Z2@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180005280 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FapTelemetryClass::ActivityFaSubscribeFlightIdsChangeNotification::~ActivityFaSubscribeFlightIdsChangeNotification(
        FapTelemetryClass::ActivityFaSubscribeFlightIdsChangeNotification *this)
{
  *(_QWORD *)this = &FapTelemetryClass::ActivityFaSubscribeFlightIdsChangeNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy();
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(this);
}
