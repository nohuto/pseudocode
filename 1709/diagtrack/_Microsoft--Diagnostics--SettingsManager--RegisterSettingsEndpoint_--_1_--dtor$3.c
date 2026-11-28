/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$3 @ 0x18008DA72
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 96);
}
