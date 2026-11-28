/*
 * XREFs of _Microsoft::Diagnostics::CEscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$10 @ 0x1800DBA32
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(a2 + 80));
}
