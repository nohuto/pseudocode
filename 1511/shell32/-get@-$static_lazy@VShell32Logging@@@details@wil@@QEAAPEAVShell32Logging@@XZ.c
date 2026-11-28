/*
 * XREFs of ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@XZ @ 0x1800ACAE4
 * Callers:
 *     ?Create@Shell32LoggingTelemetry@@IEAAXXZ @ 0x1800AC8F8 (-Create@Shell32LoggingTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<Shell32Logging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070B440;
    qword_18070B440[0] = &Shell32Logging::`vftable';
    qword_18070B458 = (__int64)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070B440,
      (const struct _TlgProvider_t *const)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_18070B440);
  }
  return Context;
}
