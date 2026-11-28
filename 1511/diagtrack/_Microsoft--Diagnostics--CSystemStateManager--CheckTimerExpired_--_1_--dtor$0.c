/*
 * XREFs of _Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired_::_1_::dtor$0 @ 0x18008FDFE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 72);
}
