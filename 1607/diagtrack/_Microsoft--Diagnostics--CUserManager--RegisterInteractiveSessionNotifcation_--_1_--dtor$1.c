/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::RegisterInteractiveSessionNotifcation_::_1_::dtor$1 @ 0x180054C52
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUserManager::RegisterInteractiveSessionNotifcation_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 48);
}
