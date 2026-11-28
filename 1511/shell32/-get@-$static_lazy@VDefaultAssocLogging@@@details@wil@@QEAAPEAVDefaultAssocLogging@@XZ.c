/*
 * XREFs of ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x18028E0E8
 * Callers:
 *     ?Create@DefaultAssocTelemetry@@IEAAXXZ @ 0x18028A878 (-Create@DefaultAssocTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<DefaultAssocLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070D930;
    qword_18070D930[0] = &DefaultAssocLogging::`vftable';
    qword_18070D948 = (__int64)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070D930,
      (const struct _TlgProvider_t *const)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, qword_18070D930);
  }
  return Context;
}
