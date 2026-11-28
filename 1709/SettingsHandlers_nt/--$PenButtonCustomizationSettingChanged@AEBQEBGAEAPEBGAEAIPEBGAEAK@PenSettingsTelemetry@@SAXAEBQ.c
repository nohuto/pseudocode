/*
 * XREFs of ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBGAEAK@Z @ 0x1801966C0
 * Callers:
 *     ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180196A6C (-LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18018FC94 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x180196AC8 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 */

void __fastcall PenSettingsTelemetry::PenButtonCustomizationSettingChanged<unsigned short const * const &,unsigned short const * &,unsigned int &,unsigned short const *,unsigned long &>(
        __int64 a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  LPVOID Context; // [rsp+30h] [rbp-20h] BYREF
  _RTL_RUN_ONCE *v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h]
  __int64 fPending; // [rsp+80h] [rbp+30h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    v9 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1803C0A90;
    qword_1803C0A90 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
    v10 = 0;
    wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer((__int64)&v9);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      v9 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1803C0A90;
      qword_1803C0A90 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
      v10 = 0;
      wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer((__int64)&v9);
    }
    PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(
      (PenSettingsTelemetry *)*a5,
      L"SingleClick",
      *a2,
      *a3,
      *a4,
      *a5);
  }
}
