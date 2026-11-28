/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent_::_1_::dtor$0 @ 0x180090401
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 88);
}
