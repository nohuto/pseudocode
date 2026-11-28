/*
 * XREFs of ?Instance@ChsImeSettingsTraceLoggingTelemetry@@KAPEAV1@XZ @ 0x1801086DC
 * Callers:
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@$$QEA_N$$QEAPEBG@Z @ 0x18002743C (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@ChsImeSettingsTrac.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ??1Completer@?$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F0174 (--1Completer@-$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct ChsImeSettingsTraceLoggingTelemetry *ChsImeSettingsTraceLoggingTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  InitOnceBeginInitialize(&`ChsImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v1 = &`ChsImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1803C0918;
    qword_1803C0918 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_87166ede3891e3d04cf6cb6664e5bb8e_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<ChsImeSettingsTraceLoggingTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct ChsImeSettingsTraceLoggingTelemetry *)Context;
}
