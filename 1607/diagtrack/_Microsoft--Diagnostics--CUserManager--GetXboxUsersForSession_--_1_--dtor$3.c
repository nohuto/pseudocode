/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession_::_1_::dtor$3 @ 0x180054D9F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 128);
}
