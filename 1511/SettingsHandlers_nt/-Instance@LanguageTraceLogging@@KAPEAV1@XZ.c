/*
 * XREFs of ?Instance@LanguageTraceLogging@@KAPEAV1@XZ @ 0x18022CF4C
 * Callers:
 *     ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18022C9C8 (--1Completer@-$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct LanguageTraceLogging *LanguageTraceLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`LanguageTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`LanguageTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A71F8;
    qword_1803A71F8[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A7210 = (__int64)&`LanguageTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A71F8,
      (const struct _TlgProvider_t *)&`LanguageTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`LanguageTraceLogging::Instance'::`2'::wrapper, 0, qword_1803A71F8);
  }
  return (struct LanguageTraceLogging *)Context;
}
