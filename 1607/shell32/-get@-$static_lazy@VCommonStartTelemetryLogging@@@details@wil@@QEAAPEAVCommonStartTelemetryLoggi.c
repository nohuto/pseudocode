/*
 * XREFs of ?get@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLogging@@XZ @ 0x18047BA64
 * Callers:
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180478F64 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<CommonStartTelemetryLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`CommonStartTelemetryLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1806BDBB8;
    qword_1806BDBB8[0] = &CommonStartTelemetryLogging::`vftable';
    qword_1806BDBD0 = (__int64)&`CommonStartTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1806BDBB8,
      (const struct _TlgProvider_t *const)&`CommonStartTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CommonStartTelemetryLogging::Instance'::`2'::wrapper, 0, qword_1806BDBB8);
  }
  return Context;
}
