/*
 * XREFs of ??1ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAA@XZ @ 0x1800FFF38
 * Callers:
 *     ?FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x1800FFFA8 (-FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180005280 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FapTelemetryClass::ActivityFaNotifyFlightStateChange::~ActivityFaNotifyFlightStateChange(
        FapTelemetryClass::ActivityFaNotifyFlightStateChange *this)
{
  *(_QWORD *)this = &FapTelemetryClass::ActivityFaNotifyFlightStateChange::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
