/*
 * XREFs of ?Instance@ScalingCompatLogging@@KAPEAV1@XZ @ 0x180192440
 * Callers:
 *     ??1Completer@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ @ 0x18019232C (--1Completer@-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@X.c)
 *     ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z @ 0x18019238C (-ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x1801AB436 (InitOnceBeginInitialize_0.c)
 *     InitOnceComplete_0 @ 0x1801AB698 (InitOnceComplete_0.c)
 */

struct ScalingCompatLogging *ScalingCompatLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ScalingCompatLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ScalingCompatLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ScalingCompatLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize_0(&`ScalingCompatLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180787A10;
    qword_180787A10[0] = &ScalingCompatLogging::`vftable';
    qword_180787A28 = (__int64)&`ScalingCompatLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787A10,
      (const struct _TlgProvider_t *const)&`ScalingCompatLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete_0(&`ScalingCompatLogging::Instance'::`2'::wrapper, 0, qword_180787A10);
  }
  return (struct ScalingCompatLogging *)Context;
}
