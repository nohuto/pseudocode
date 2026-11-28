/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x1800AD420
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800AD830 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x1800AD7E0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(bool a1, const struct wil::FailureInfo *a2)
{
  void (*v4)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rax
  void (*v5)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rdx
  wil::TraceLoggingProvider *v6; // [rsp+20h] [rbp-28h] BYREF
  BOOL v7; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6);
  if ( v7 )
  {
    v6 = (wil::TraceLoggingProvider *)qword_1805F2378;
    qword_1805F2378[0] = &Shell32Logging::`vftable';
    qword_1805F2390 = (struct _TlgProvider_t *)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F2378, qword_1805F2390);
    InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, qword_1805F2378);
  }
  v5 = wil::TraceLoggingProvider::OnErrorReported;
  v4 = *(void (**)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *))(*(_QWORD *)v6 + 16LL);
  LOBYTE(v5) = a1;
  if ( v4 == wil::TraceLoggingProvider::OnErrorReported )
    wil::TraceLoggingProvider::OnErrorReported(v6, a1, a2);
  else
    ((void (__fastcall *)(wil::TraceLoggingProvider *, void (*)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *), const struct wil::FailureInfo *))v4)(
      v6,
      v5,
      a2);
}
