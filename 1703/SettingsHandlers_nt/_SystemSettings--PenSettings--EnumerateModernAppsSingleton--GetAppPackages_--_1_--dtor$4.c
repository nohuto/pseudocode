/*
 * XREFs of _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetAppPackages_::_1_::dtor$4 @ 0x1801C10CA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetAppPackages_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 96));
}
