/*
 * XREFs of _SystemSettings::Personalization::WelcomeScreenBackground::GetRecentHistory_::_1_::dtor$1 @ 0x1801728AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::WelcomeScreenBackground::GetRecentHistory_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 64));
}
