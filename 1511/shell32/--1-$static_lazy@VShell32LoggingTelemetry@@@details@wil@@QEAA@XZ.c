/*
 * XREFs of ??1?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1800ADC34
 * Callers:
 *     ??__Fwrapper@?1??Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180187A10 (--__Fwrapper@-1--Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800AA8E4 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void wil::details::static_lazy<Shell32LoggingTelemetry>::~static_lazy<Shell32LoggingTelemetry>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      wil::TraceLoggingProvider::~TraceLoggingProvider((wil::TraceLoggingProvider *)Context);
  }
}
