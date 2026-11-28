/*
 * XREFs of _Microsoft::Diagnostics::CUtcApiManager::TenantForceUpload_::_1_::dtor$2 @ 0x1800FAC17
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::TenantForceUpload_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(a2 + 96);
}
