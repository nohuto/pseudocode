/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$11 @ 0x180054D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>((void **)(a2 + 48));
}
