/*
 * XREFs of ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x18014C9E8
 * Callers:
 *     ?Create@RunDialogLoggingTelemetry@@IEAAXXZ @ 0x18014C97C (-Create@RunDialogLoggingTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<RunDialogLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`RunDialogLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070D220;
    qword_18070D220[0] = &DefaultAssocTelemetry::`vftable';
    qword_18070D238 = (__int64)&`RunDialogLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070D220,
      (const struct _TlgProvider_t *const)&`RunDialogLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`RunDialogLogging::Instance'::`2'::wrapper, 0, qword_18070D220);
  }
  return Context;
}
