/*
 * XREFs of _Microsoft::Diagnostics::CSevilleManager::_CSevilleManager_::_1_::dtor$9 @ 0x1800B071D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CSevilleManager::_CSevilleManager_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>((void **)(*(_QWORD *)(a2 + 64) + 504LL));
}
