/*
 * XREFs of ?get@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@P6AXXZ@Z @ 0x1800A4240
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800A4200 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

StoreFrontHelperTelemetry *__fastcall wil::details::static_lazy<StoreFrontHelperTelemetry>::get(
        wil::details::static_lazy<StoreFrontHelperTelemetry> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<StoreFrontHelperTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180684FB0;
    stru_180684FB0.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684FC8 = (_TlgProvider_t *)&`StoreFrontHelperTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180684FB0, qword_180684FC8);
    InitOnceComplete(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 0, &stru_180684FB0);
  }
  return (StoreFrontHelperTelemetry *)pVoid;
}
