/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint_::_1_::dtor$4 @ 0x18008E152
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 120);
}
