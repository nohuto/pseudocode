/*
 * XREFs of ?Instance@OverrideScalingTelemetry@@KAPEAV1@XZ @ 0x180452B7C
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103170 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x180452904 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct OverrideScalingTelemetry *OverrideScalingTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`OverrideScalingTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OverrideScalingTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`OverrideScalingTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180787F20;
    v1 = &`OverrideScalingTelemetry::Instance'::`2'::wrapper;
    qword_180787F20 = (__int64)&OverrideScalingTelemetry::`vftable';
    wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct OverrideScalingTelemetry *)Context;
}
