/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor$4_0 @ 0x18008E22E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor_4_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 104);
}
