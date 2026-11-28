/*
 * XREFs of _Microsoft::Diagnostics::TenantManager::IsTenantEnabled_::_1_::dtor$3 @ 0x18013F659
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TenantManager::IsTenantEnabled_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
