/*
 * XREFs of ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x18044F20C
 * Callers:
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x18044D570 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x18044D668 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAP.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<OOBEHealthLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`OOBEHealthLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805EF740;
    qword_1805EF740[0] = &HomegroupLogging::`vftable';
    qword_1805EF758 = (struct _TlgProvider_t *)&`OOBEHealthLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EF740, qword_1805EF758);
    InitOnceComplete(&`OOBEHealthLogging::Instance'::`2'::wrapper, 0, qword_1805EF740);
  }
  return Context;
}
