/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor$5 @ 0x1800A6F2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 88);
}
