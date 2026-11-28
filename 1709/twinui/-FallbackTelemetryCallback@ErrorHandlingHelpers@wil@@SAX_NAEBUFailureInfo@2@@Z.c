/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x18004E360
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18004E200 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x18004E900 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(
        bool alreadyReported,
        const wil::FailureInfo *failure)
{
  void (__fastcall *OnErrorReported)(wil::TraceLoggingProvider *, bool, const wil::FailureInfo *); // rax
  void (__fastcall *v5)(wil::TraceLoggingProvider *, bool, const wil::FailureInfo *); // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v7; // [rsp+38h] [rbp+10h] BYREF

  InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v7);
  if ( v6 )
  {
    v7 = &stru_180636310;
    stru_180636310.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180636328 = (_TlgProvider_t *)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180636310, qword_180636328);
    InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &stru_180636310);
  }
  v5 = wil::TraceLoggingProvider::OnErrorReported;
  OnErrorReported = v7->OnErrorReported;
  LOBYTE(v5) = alreadyReported;
  if ( OnErrorReported == wil::TraceLoggingProvider::OnErrorReported )
    wil::TraceLoggingProvider::OnErrorReported(v7, alreadyReported, failure);
  else
    OnErrorReported(v7, (bool)v5, failure);
}
