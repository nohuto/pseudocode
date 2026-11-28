/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@QEAAXXZ @ 0x1800A1C38
 * Callers:
 *     ?StartActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@QEAAXK@Z @ 0x1800A17C4 (-StartActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@QEAAXK@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

ULONG __fastcall _TlgActivityBase<wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>,0,5>::zInternalStart(
        __int64 a1)
{
  ULONG result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F14B8;
    qword_1805F14B8[0] = &Shell32Logging::`vftable';
    qword_1805F14D0 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F14B8, qword_1805F14D0);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805F14B8);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
  {
    result = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    result = EtwEventActivityIdControl(3u, (LPGUID)(a1 + 8));
  }
  *(_DWORD *)a1 = 1;
  return result;
}
