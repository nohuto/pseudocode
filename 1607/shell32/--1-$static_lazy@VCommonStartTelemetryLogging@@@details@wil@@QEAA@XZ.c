/*
 * XREFs of ??1?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAA@XZ @ 0x1801A28D8
 * Callers:
 *     ??__Fwrapper@?1??Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801C44A0 (--__Fwrapper@-1--Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int wil::details::static_lazy<CommonStartTelemetryLogging>::~static_lazy<CommonStartTelemetryLogging>()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`CommonStartTelemetryLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
