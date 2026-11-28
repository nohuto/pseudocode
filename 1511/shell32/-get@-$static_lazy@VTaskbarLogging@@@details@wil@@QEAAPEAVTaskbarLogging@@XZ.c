/*
 * XREFs of ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ @ 0x1800CD71C
 * Callers:
 *     ?Create@TaskbarPinnedListTelemetry@@IEAAXXZ @ 0x1800CD6B0 (-Create@TaskbarPinnedListTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<TaskbarLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070C7D0;
    qword_18070C7D0[0] = &DefaultAssocTelemetry::`vftable';
    qword_18070C7E8 = (__int64)&`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070C7D0,
      (const struct _TlgProvider_t *const)&`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`TaskbarLogging::Instance'::`2'::wrapper, 0, qword_18070C7D0);
  }
  return Context;
}
