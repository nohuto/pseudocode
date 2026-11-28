/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::ProcessPushNotification_::_1_::dtor$13 @ 0x1800F10D6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::ProcessPushNotification_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 104);
}
