/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::GetSetting_::_1_::dtor$0_1 @ 0x180083E03
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting_::_1_::dtor_0_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
