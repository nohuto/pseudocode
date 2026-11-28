/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@XZ @ 0x1801250C0
 * Callers:
 *     ?Create@DesktopPersonalizationTelemetry@@IEAAXXZ @ 0x180125054 (-Create@DesktopPersonalizationTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<DesktopPersonalizationLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`DesktopPersonalizationLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070CF00;
    qword_18070CF00[0] = &DefaultAssocTelemetry::`vftable';
    qword_18070CF18 = (__int64)&`DesktopPersonalizationLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070CF00,
      (const struct _TlgProvider_t *const)&`DesktopPersonalizationLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`DesktopPersonalizationLogging::Instance'::`2'::wrapper, 0, qword_18070CF00);
  }
  return Context;
}
