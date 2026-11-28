/*
 * XREFs of ?Instance@SurfaceHubSettingsHandlersLogger@@KAPEAV1@XZ @ 0x1801733D8
 * Callers:
 *     ??1Completer@?$static_lazy@VCSurfaceHubSettingsHandlersTelemetry@@@details@wil@@QEAA@XZ @ 0x180170E54 (--1Completer@-$static_lazy@VCSurfaceHubSettingsHandlersTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct SurfaceHubSettingsHandlersLogger *SurfaceHubSettingsHandlersLogger::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SurfaceHubSettingsHandlersLogger::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SurfaceHubSettingsHandlersLogger::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SurfaceHubSettingsHandlersLogger::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SurfaceHubSettingsHandlersLogger::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1803A6548;
    qword_1803A6548 = &SurfaceHubSettingsHandlersLogger::`vftable';
    qword_1803A6560 = (__int64)&`SurfaceHubSettingsHandlersLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1803A6548,
      (const struct _TlgProvider_t *)&`SurfaceHubSettingsHandlersLogger::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`SurfaceHubSettingsHandlersLogger::Instance'::`2'::wrapper, 0, &qword_1803A6548);
  }
  return (struct SurfaceHubSettingsHandlersLogger *)Context;
}
