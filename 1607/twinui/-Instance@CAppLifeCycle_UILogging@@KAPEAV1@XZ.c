/*
 * XREFs of ?Instance@CAppLifeCycle_UILogging@@KAPEAV1@XZ @ 0x18003BA38
 * Callers:
 *     ??1Completer@?$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x18003B844 (--1Completer@-$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 *     ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z @ 0x18003B9B4 (-AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct CAppLifeCycle_UILogging *CAppLifeCycle_UILogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CAppLifeCycle_UILogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CAppLifeCycle_UILogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CAppLifeCycle_UILogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CAppLifeCycle_UILogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180781198;
    qword_180781198[0] = &CAppLifeCycle_UILogging::`vftable';
    qword_1807811B0 = (__int64)&`CAppLifeCycle_UILogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180781198,
      (const struct _TlgProvider_t *const)&`CAppLifeCycle_UILogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CAppLifeCycle_UILogging::Instance'::`2'::wrapper, 0, qword_180781198);
  }
  return (struct CAppLifeCycle_UILogging *)Context;
}
