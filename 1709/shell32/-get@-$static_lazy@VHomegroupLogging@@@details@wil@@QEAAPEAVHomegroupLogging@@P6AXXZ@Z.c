/*
 * XREFs of ?get@?$static_lazy@VHomegroupLogging@@@details@wil@@QEAAPEAVHomegroupLogging@@P6AXXZ@Z @ 0x180321A90
 * Callers:
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ @ 0x18031B6BC (-HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<HomegroupLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`HomegroupLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F2470;
    qword_1805F2470[0] = &HomegroupLogging::`vftable';
    qword_1805F2488 = (struct _TlgProvider_t *)&`HomegroupLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F2470, qword_1805F2488);
    InitOnceComplete(&`HomegroupLogging::Instance'::`2'::wrapper, 0, qword_1805F2470);
  }
  return Context;
}
