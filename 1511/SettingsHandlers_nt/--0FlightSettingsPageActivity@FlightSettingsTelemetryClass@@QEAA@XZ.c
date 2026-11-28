/*
 * XREFs of ??0FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801B4504
 * Callers:
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3DA0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180088FBC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x1801B01D0 (--1Completer@-$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ.c)
 */

FlightSettingsTelemetryClass::FlightSettingsPageActivity *__fastcall FlightSettingsTelemetryClass::FlightSettingsPageActivity::FlightSettingsPageActivity(
        FlightSettingsTelemetryClass::FlightSettingsPageActivity *this)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FlightSettingsTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FlightSettingsTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_1803A68B0;
    v3 = &`FlightSettingsTelemetryClass::Instance'::`2'::wrapper;
    qword_1803A68B0 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<FlightSettingsTelemetryClass>::Completer::~Completer((__int64)&v3);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"FlightSettingsPageActivity");
  *(_QWORD *)this = &FlightSettingsTelemetryClass::FlightSettingsPageActivity::`vftable';
  return this;
}
