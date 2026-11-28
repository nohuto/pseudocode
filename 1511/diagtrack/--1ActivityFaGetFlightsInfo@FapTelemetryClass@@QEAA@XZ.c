/*
 * XREFs of ??1ActivityFaGetFlightsInfo@FapTelemetryClass@@QEAA@XZ @ 0x180004F30
 * Callers:
 *     ?FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800047B4 (-FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180005280 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FapTelemetryClass::ActivityFaGetFlightsInfo::~ActivityFaGetFlightsInfo(
        FapTelemetryClass::ActivityFaGetFlightsInfo *this)
{
  *(_QWORD *)this = &FapTelemetryClass::ActivityFaGetFlightsInfo::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy();
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(this);
}
