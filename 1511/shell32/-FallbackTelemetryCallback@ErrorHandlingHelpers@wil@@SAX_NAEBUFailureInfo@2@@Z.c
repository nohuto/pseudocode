/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x1800C20D0
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x1800C1FD8 (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K.c)
 * Callees:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x1800AAA40 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     ?get@?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@XZ @ 0x1800C2220 (-get@-$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  TraceLoggingHProvider *v5; // rbx
  void (__fastcall *v6)(TraceLoggingHProvider *, char, const struct wil::FailureInfo *); // rdi

  if ( (`wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' |= 1u;
    atexit(`wil::ErrorHandlingHelpers::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v5 = (TraceLoggingHProvider *)wil::details::static_lazy<wil::ErrorHandlingHelpers>::get();
  v6 = (void (__fastcall *)(TraceLoggingHProvider *, char, const struct wil::FailureInfo *))*((_QWORD *)*v5 + 2);
  if ( v6 == wil::TraceLoggingProvider::OnErrorReported )
  {
    wil::TraceLoggingProvider::OnErrorReported(v5, a1, a2);
  }
  else
  {
    LOBYTE(v4) = a1;
    v6(v5, v4, a2);
  }
}
