/*
 * XREFs of ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@XZ @ 0x1800CBCB4
 * Callers:
 *     ?Create@OpenWithTelemetry@@IEAAXXZ @ 0x1800CBC48 (-Create@OpenWithTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<OpenWithLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070B3D8;
    qword_18070B3D8[0] = &Shell32Logging::`vftable';
    qword_18070B3F0 = (__int64)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070B3D8,
      (const struct _TlgProvider_t *const)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_18070B3D8);
  }
  return Context;
}
