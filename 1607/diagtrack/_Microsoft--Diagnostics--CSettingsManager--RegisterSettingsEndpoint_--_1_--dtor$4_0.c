/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor$4_0 @ 0x1800A6F22
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor_4_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>(
    (Microsoft::Diagnostics::CSettingsEndpoint **)(a2 + 80),
    a2);
}
