/*
 * XREFs of ?get@?$static_lazy@VCLauncherLogging@@@details@wil@@QEAAPEAVCLauncherLogging@@XZ @ 0x180487C74
 * Callers:
 *     ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x1804850D0 (-Instance@CLauncherLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<CLauncherLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`CLauncherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070D778;
    qword_18070D778[0] = &DefaultAssocLogging::`vftable';
    qword_18070D790 = (__int64)&`CLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070D778,
      (const struct _TlgProvider_t *const)&`CLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CLauncherLogging::Instance'::`2'::wrapper, 0, qword_18070D778);
  }
  return Context;
}
