/*
 * XREFs of ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800CA534
 * Callers:
 *     ?RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z @ 0x1800CA934 (-RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z.c)
 *     ??$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAJAEAW4DEVICE_SCALE_FACTOR@@1$$QEA_NAEAH@Z @ 0x1800D8130 (--$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@Disp.c)
 *     ?SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800DBC60 (-SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ??1Completer@?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800C9290 (--1Completer@-$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QE.c)
 */

struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance(
        void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180457288;
    v1 = &`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::wrapper;
    qword_180457288 = (__int64)&DisplaySettingsTelemetry::CDisplaySettingsTelemetry::`vftable';
    wil::details::static_lazy<DisplaySettingsTelemetry::CDisplaySettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *)Context;
}
