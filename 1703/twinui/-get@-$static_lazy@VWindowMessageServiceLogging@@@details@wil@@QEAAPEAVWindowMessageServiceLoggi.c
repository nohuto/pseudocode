/*
 * XREFs of ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18049A8EC
 * Callers:
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x18049A764 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

WindowMessageServiceLogging *__fastcall wil::details::static_lazy<WindowMessageServiceLogging>::get(
        wil::details::static_lazy<WindowMessageServiceLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<WindowMessageServiceLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_1806855D8;
    stru_1806855D8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1806855F0 = (_TlgProvider_t *)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1806855D8, qword_1806855F0);
    InitOnceComplete(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, &stru_1806855D8);
  }
  return (WindowMessageServiceLogging *)pVoid;
}
