/*
 * XREFs of ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@XZ @ 0x1804CA4E0
 * Callers:
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804C8B90 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804C984C (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070D9B8;
    qword_18070D9B8[0] = &DefaultAssocLogging::`vftable';
    qword_18070D9D0 = (__int64)&`ShellInfraCriticalFailureProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070D9B8,
      (const struct _TlgProvider_t *const)&`ShellInfraCriticalFailureProvider::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 0, qword_18070D9B8);
  }
  return Context;
}
