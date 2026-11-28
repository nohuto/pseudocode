/*
 * XREFs of ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ @ 0x1804D7558
 * Callers:
 *     ?Create@LibraryTelemetry@@IEAAXXZ @ 0x1804D5AAC (-Create@LibraryTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<LibraryLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`LibraryLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18070D7A8;
    qword_18070D7A8 = &DefaultAssocLogging::`vftable';
    qword_18070D7C0 = (__int64)&`LibraryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_18070D7A8,
      (const struct _TlgProvider_t *const)&`LibraryLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`LibraryLogging::Instance'::`2'::wrapper, 0, &qword_18070D7A8);
  }
  return Context;
}
