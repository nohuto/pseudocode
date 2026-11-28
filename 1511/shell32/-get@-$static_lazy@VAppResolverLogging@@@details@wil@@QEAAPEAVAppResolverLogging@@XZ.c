/*
 * XREFs of ?get@?$static_lazy@VAppResolverLogging@@@details@wil@@QEAAPEAVAppResolverLogging@@XZ @ 0x180113200
 * Callers:
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x180113194 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<AppResolverLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`AppResolverLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070CCF0;
    qword_18070CCF0[0] = &Shell32Logging::`vftable';
    qword_18070CD08 = (__int64)&`AppResolverLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070CCF0,
      (const struct _TlgProvider_t *const)&`AppResolverLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`AppResolverLogging::Instance'::`2'::wrapper, 0, qword_18070CCF0);
  }
  return Context;
}
