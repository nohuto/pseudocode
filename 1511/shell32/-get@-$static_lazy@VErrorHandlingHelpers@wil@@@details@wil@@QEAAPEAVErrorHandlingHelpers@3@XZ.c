/*
 * XREFs of ?get@?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@XZ @ 0x1800C2220
 * Callers:
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x1800C20D0 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<wil::ErrorHandlingHelpers>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070CE30;
    qword_18070CE30[0] = &Shell32Logging::`vftable';
    qword_18070CE48 = (__int64)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070CE30,
      (const struct _TlgProvider_t *const)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, qword_18070CE30);
  }
  return Context;
}
