/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@QEAAXXZ @ 0x180038A2C
 * Callers:
 *     ?StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ @ 0x1800388D8 (-StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 */

ULONG __fastcall _TlgActivityBase<wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::zInternalStart(
        __int64 a1)
{
  ULONG result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805EE278;
    qword_1805EE278[0] = &Shell32Logging::`vftable';
    qword_1805EE290 = (struct _TlgProvider_t *)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EE278, qword_1805EE290);
    InitOnceComplete(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, qword_1805EE278);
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
