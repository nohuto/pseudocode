/*
 * XREFs of ?get@?$static_lazy@VKeyboardSettingsTraceLogging@@@details@wil@@QEAAPEAVKeyboardSettingsTraceLogging@@P6AXXZ@Z @ 0x1800BD420
 * Callers:
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BC604 (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x1800BD11C (-SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F2C8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<KeyboardSettingsTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_1803C3E10;
    qword_1803C3E10[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803C3E28 = (struct _TlgProvider_t *)&`KeyboardSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803C3E10, qword_1803C3E28, v3);
    InitOnceComplete(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_1803C3E10);
  }
  return Context;
}
