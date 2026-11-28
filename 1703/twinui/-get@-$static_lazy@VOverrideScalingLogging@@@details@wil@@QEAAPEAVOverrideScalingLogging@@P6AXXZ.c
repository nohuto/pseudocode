/*
 * XREFs of ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ@Z @ 0x18036C2E8
 * Callers:
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x18036BDA0 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x18036BE50 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

OverrideScalingLogging *__fastcall wil::details::static_lazy<OverrideScalingLogging>::get(
        wil::details::static_lazy<OverrideScalingLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<OverrideScalingLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180684E60;
    stru_180684E60.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684E78 = (_TlgProvider_t *)&`OverrideScalingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180684E60, qword_180684E78);
    InitOnceComplete(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, &stru_180684E60);
  }
  return (OverrideScalingLogging *)pVoid;
}
