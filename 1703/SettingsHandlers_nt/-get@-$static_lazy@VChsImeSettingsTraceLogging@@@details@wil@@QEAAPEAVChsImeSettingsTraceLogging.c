/*
 * XREFs of ?get@?$static_lazy@VChsImeSettingsTraceLogging@@@details@wil@@QEAAPEAVChsImeSettingsTraceLogging@@P6AXXZ@Z @ 0x1801614B0
 * Callers:
 *     ??1Completer@?$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18013220C (--1Completer@-$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x18015CAFC (-SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4Set.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073220 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<ChsImeSettingsTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`ChsImeSettingsTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_1804102C0;
    qword_1804102C0[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804102D8 = (struct _TlgProvider_t *)&`ChsImeSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1804102C0, qword_1804102D8, v3);
    InitOnceComplete(&`ChsImeSettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_1804102C0);
  }
  return Context;
}
