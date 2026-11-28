/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$18 @ 0x18009AB59
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor_18(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 120);
}
