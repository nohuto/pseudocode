/*
 * XREFs of _Microsoft::Diagnostics::CTenantManager::RegisterTenant_::_1_::dtor$4 @ 0x180160DD8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CTenantManager::RegisterTenant_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 40);
}
