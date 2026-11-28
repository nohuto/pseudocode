/*
 * XREFs of ?get@?$static_lazy@VHomegroupLogging@@@details@wil@@QEAAPEAVHomegroupLogging@@P6AXXZ@Z @ 0x180324020
 * Callers:
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ @ 0x18031DB1C (-HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<HomegroupLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`HomegroupLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805EF620;
    qword_1805EF620[0] = &HomegroupLogging::`vftable';
    qword_1805EF638 = (struct _TlgProvider_t *)&`HomegroupLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EF620, qword_1805EF638);
    InitOnceComplete(&`HomegroupLogging::Instance'::`2'::wrapper, 0, qword_1805EF620);
  }
  return Context;
}
