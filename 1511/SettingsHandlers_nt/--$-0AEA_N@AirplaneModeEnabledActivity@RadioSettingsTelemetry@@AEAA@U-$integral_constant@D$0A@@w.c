/*
 * XREFs of ??$?0AEA_N@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEA_N@Z @ 0x1801A014C
 * Callers:
 *     ??$Start@AEA_N@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_N@Z @ 0x1801A06D4 (--$Start@AEA_N@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@SA-AV01@AEA_N@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180088FBC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VRadioSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801A1070 (--1Completer@-$static_lazy@VRadioSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAAX_N@Z @ 0x1801A4BCC (-StartActivity@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAAX_N@Z.c)
 */

RadioSettingsTelemetry::AirplaneModeEnabledActivity *__fastcall RadioSettingsTelemetry::AirplaneModeEnabledActivity::AirplaneModeEnabledActivity(
        RadioSettingsTelemetry::AirplaneModeEnabledActivity *this,
        char a2,
        bool *a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`RadioSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `RadioSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`RadioSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`RadioSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_1803A7130;
    v6 = &`RadioSettingsTelemetry::Instance'::`2'::wrapper;
    qword_1803A7130 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<RadioSettingsTelemetry>::Completer::~Completer(&v6);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"AirplaneModeEnabledActivity");
  *(_QWORD *)this = &RadioSettingsTelemetry::AirplaneModeEnabledActivity::`vftable';
  RadioSettingsTelemetry::AirplaneModeEnabledActivity::StartActivity(this, *a3);
  return this;
}
