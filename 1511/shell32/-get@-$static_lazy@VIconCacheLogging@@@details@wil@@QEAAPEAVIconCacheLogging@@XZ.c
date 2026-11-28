/*
 * XREFs of ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@XZ @ 0x18006DDE4
 * Callers:
 *     ?Create@IconCacheTelemetry@@IEAAXXZ @ 0x18006DCFC (-Create@IconCacheTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<IconCacheLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070CE60;
    qword_18070CE60[0] = &Shell32Logging::`vftable';
    qword_18070CE78 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070CE60,
      (const struct _TlgProvider_t *const)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_18070CE60);
  }
  return Context;
}
