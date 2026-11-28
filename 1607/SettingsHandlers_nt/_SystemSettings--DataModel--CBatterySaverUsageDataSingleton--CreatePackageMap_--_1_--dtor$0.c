/*
 * XREFs of _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor$0 @ 0x18008AC5A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 64));
}
