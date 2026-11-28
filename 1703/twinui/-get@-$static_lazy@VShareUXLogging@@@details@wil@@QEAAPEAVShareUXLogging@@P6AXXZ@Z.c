/*
 * XREFs of ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z @ 0x18026E564
 * Callers:
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x18026B954 (--$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

ShareUXLogging *__fastcall wil::details::static_lazy<ShareUXLogging>::get(
        wil::details::static_lazy<ShareUXLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<ShareUXLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`ShareUXLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180685328;
    stru_180685328.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180685340 = (_TlgProvider_t *)&`ShareUXLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180685328, qword_180685340);
    InitOnceComplete(&`ShareUXLogging::Instance'::`2'::wrapper, 0, &stru_180685328);
  }
  return (ShareUXLogging *)pVoid;
}
