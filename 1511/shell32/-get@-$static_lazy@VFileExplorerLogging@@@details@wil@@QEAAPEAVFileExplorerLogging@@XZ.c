/*
 * XREFs of ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@XZ @ 0x1800714F8
 * Callers:
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180071440 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<FileExplorerLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070B740;
    qword_18070B740[0] = &Shell32Logging::`vftable';
    qword_18070B758 = (__int64)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070B740,
      (const struct _TlgProvider_t *const)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, qword_18070B740);
  }
  return Context;
}
