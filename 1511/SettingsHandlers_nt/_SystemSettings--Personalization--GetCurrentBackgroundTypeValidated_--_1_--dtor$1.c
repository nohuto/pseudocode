/*
 * XREFs of _SystemSettings::Personalization::GetCurrentBackgroundTypeValidated_::_1_::dtor$1 @ 0x180175B07
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::GetCurrentBackgroundTypeValidated_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 96));
}
