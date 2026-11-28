/*
 * XREFs of ?get@?$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z @ 0x180242300
 * Callers:
 *     ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x180241A20 (--1Completer@-$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x18024207C (-LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073220 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<LanguageTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`LanguageTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_180410570;
    qword_180410570[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180410588 = (struct _TlgProvider_t *)&`LanguageTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_180410570, qword_180410588, v3);
    InitOnceComplete(&`LanguageTraceLogging::Instance'::`2'::wrapper, 0, qword_180410570);
  }
  return Context;
}
