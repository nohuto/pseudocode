/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor$4 @ 0x18008E1F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>(a2 + 72);
}
