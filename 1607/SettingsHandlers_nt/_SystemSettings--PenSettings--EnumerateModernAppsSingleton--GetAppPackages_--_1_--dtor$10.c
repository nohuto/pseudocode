/*
 * XREFs of _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetAppPackages_::_1_::dtor$10 @ 0x1801C79D2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetAppPackages_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 144));
}
