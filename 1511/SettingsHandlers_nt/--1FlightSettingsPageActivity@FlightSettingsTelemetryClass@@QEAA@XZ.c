/*
 * XREFs of ??1FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801B48CC
 * Callers:
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3DA0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4650 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FlightSettingsTelemetryClass::FlightSettingsPageActivity::~FlightSettingsPageActivity(
        FlightSettingsTelemetryClass::FlightSettingsPageActivity *this)
{
  *(_QWORD *)this = &FlightSettingsTelemetryClass::FlightSettingsPageActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
