/*
 * XREFs of ?Instance@WindowMessageServiceLogging@@KAPEAV1@XZ @ 0x18056620C
 * Callers:
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1805662B4 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct WindowMessageServiceLogging *WindowMessageServiceLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`WindowMessageServiceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `WindowMessageServiceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`WindowMessageServiceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180788390;
    qword_180788390[0] = &WindowMessageServiceLogging::`vftable';
    qword_1807883A8 = (__int64)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180788390,
      (const struct _TlgProvider_t *const)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, qword_180788390);
  }
  return (struct WindowMessageServiceLogging *)Context;
}
