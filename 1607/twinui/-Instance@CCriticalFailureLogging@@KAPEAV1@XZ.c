/*
 * XREFs of ?Instance@CCriticalFailureLogging@@KAPEAV1@XZ @ 0x180574EC8
 * Callers:
 *     ??1Completer@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ @ 0x180574D5C (--1Completer@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x180574FE8 (-ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct CCriticalFailureLogging *CCriticalFailureLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CCriticalFailureLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CCriticalFailureLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CCriticalFailureLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CCriticalFailureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807883B8;
    qword_1807883B8[0] = &CCriticalFailureLogging::`vftable';
    qword_1807883D0 = (__int64)&`CCriticalFailureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807883B8,
      (const struct _TlgProvider_t *const)&`CCriticalFailureLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CCriticalFailureLogging::Instance'::`2'::wrapper, 0, qword_1807883B8);
  }
  return (struct CCriticalFailureLogging *)Context;
}
