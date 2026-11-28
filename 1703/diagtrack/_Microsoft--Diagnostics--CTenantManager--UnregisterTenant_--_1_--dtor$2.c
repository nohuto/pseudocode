/*
 * XREFs of _Microsoft::Diagnostics::CTenantManager::UnregisterTenant_::_1_::dtor$2 @ 0x180160FE8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CTenantManager::UnregisterTenant_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 32);
}
