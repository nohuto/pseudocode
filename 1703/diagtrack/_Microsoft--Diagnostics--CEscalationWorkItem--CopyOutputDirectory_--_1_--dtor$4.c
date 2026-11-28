/*
 * XREFs of _Microsoft::Diagnostics::CEscalationWorkItem::CopyOutputDirectory_::_1_::dtor$4 @ 0x1801304D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CopyOutputDirectory_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(a2 + 56));
}
