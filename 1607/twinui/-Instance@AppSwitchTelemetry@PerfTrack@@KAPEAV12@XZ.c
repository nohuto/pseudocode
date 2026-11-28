/*
 * XREFs of ?Instance@AppSwitchTelemetry@PerfTrack@@KAPEAV12@XZ @ 0x18003B928
 * Callers:
 *     ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x18003B8A8 (-SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4Swi.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x18003B844 (--1Completer@-$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct PerfTrack::AppSwitchTelemetry *PerfTrack::AppSwitchTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`PerfTrack::AppSwitchTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PerfTrack::AppSwitchTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`PerfTrack::AppSwitchTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180781170;
    v1 = &`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper;
    qword_180781170 = (__int64)&PerfTrack::AppSwitchTelemetry::`vftable';
    wil::details::static_lazy<PerfTrack::AppSwitchTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct PerfTrack::AppSwitchTelemetry *)Context;
}
