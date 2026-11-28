/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x180091EF0
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x180091DF4 (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K.c)
 * Callees:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x1800396F0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     ?get@?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@P6AXXZ@Z @ 0x180092018 (-get@-$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@P6AXX.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(__int64 a1, const struct wil::FailureInfo *a2)
{
  char v3; // di
  wil::TraceLoggingProvider *v4; // rcx
  void (__fastcall *v5)(wil::TraceLoggingProvider *, char, const struct wil::FailureInfo *); // rax
  void (__fastcall *v6)(wil::TraceLoggingProvider *, char, const struct wil::FailureInfo *); // rdx

  v3 = a1;
  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<wil::ErrorHandlingHelpers>::get(
                                      a1,
                                      lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_);
  v6 = wil::TraceLoggingProvider::OnErrorReported;
  v5 = *(void (__fastcall **)(wil::TraceLoggingProvider *, char, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL);
  LOBYTE(v6) = v3;
  if ( v5 == wil::TraceLoggingProvider::OnErrorReported )
    wil::TraceLoggingProvider::OnErrorReported(v4, v3, a2);
  else
    v5(v4, (char)v6, a2);
}
