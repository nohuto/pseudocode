/*
 * XREFs of ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x1800CA7D4
 * Callers:
 *     ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x1800CA70C (--$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x1801EE68C (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

BroadcastDVRTraceProvider *__fastcall wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
        wil::details::static_lazy<BroadcastDVRTraceProvider> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<BroadcastDVRTraceProvider> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180684C40;
    stru_180684C40.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684C58 = (_TlgProvider_t *)&`BroadcastDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180684C40, qword_180684C58);
    InitOnceComplete(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, &stru_180684C40);
  }
  return (BroadcastDVRTraceProvider *)pVoid;
}
