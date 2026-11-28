/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor$3 @ 0x1800591D3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>(
    (Microsoft::Diagnostics::CSettingsEndpoint **)(a2 + 72),
    a2);
}
