/*
 * XREFs of ?Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ @ 0x1800C3078
 * Callers:
 *     ??1Completer@?$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BD288 (--1Completer@-$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct HandlersBaseTraceLogging *HandlersBaseTraceLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`HandlersBaseTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `HandlersBaseTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`HandlersBaseTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1803A6308;
    qword_1803A6308 = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6320 = (__int64)&`HandlersBaseTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1803A6308,
      (const struct _TlgProvider_t *)&`HandlersBaseTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, &qword_1803A6308);
  }
  return (struct HandlersBaseTraceLogging *)Context;
}
