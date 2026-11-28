/*
 * XREFs of _Microsoft::Diagnostics::CTriggerBufferMonitor::CreateWatsonUtcProviderThrottledReport_::_1_::dtor$8 @ 0x180114D55
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::CreateWatsonUtcProviderThrottledReport_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)(a2 + 64));
}
