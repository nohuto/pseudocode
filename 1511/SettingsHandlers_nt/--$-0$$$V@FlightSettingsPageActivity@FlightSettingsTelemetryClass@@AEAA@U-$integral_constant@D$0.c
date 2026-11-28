/*
 * XREFs of ??$?0$$$V@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B2730
 * Callers:
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3DA0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180088FBC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x1801B01D0 (--1Completer@-$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXXZ @ 0x1801B7808 (-StartActivity@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXXZ.c)
 */

FlightSettingsTelemetryClass::FlightSettingsPageActivity *__fastcall FlightSettingsTelemetryClass::FlightSettingsPageActivity::FlightSettingsPageActivity(
        FlightSettingsTelemetryClass::FlightSettingsPageActivity *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FlightSettingsTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FlightSettingsTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_1803A68B0;
    v4 = &`FlightSettingsTelemetryClass::Instance'::`2'::wrapper;
    qword_1803A68B0 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<FlightSettingsTelemetryClass>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"FlightSettingsPageActivity");
  *(_QWORD *)this = &FlightSettingsTelemetryClass::FlightSettingsPageActivity::`vftable';
  FlightSettingsTelemetryClass::FlightSettingsPageActivity::StartActivity(this);
  return this;
}
