/*
 * XREFs of ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x1801C1570
 * Callers:
 *     ?LogPenSettingsTelemetryDoubleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C1754 (-LogPenSettingsTelemetryDoubleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 *     ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C17AC (-LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801BE848 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x1801C1870 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 */

void __fastcall PenSettingsTelemetry::PenButtonCustomizationSettingChanged<unsigned short const * const &,unsigned short const * &,unsigned int &,unsigned short const *,unsigned long>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  BOOL fPending; // [rsp+30h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-18h] BYREF
  _RTL_RUN_ONCE *v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+48h] [rbp-8h]

  InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v11 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18040FC10;
    qword_18040FC10 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
    v12 = 0;
    wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer((__int64)&v11);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v11 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
      qword_18040FC10 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      Context = &qword_18040FC10;
      atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
      v12 = 0;
      wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer((__int64)&v11);
    }
    PenSettingsTelemetry::PenButtonCustomizationSettingChanged_((PenSettingsTelemetry *)*a5, *a1, *a2, *a3, *a4, *a5);
  }
}
