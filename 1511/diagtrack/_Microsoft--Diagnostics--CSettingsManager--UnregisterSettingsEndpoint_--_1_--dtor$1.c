/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint_::_1_::dtor$1 @ 0x1800C624E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::~HandleT<RegistryKeyTraits>(a2 + 48);
}
