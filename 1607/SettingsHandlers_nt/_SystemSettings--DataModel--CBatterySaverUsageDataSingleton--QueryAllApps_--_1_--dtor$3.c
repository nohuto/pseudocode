/*
 * XREFs of _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryAllApps_::_1_::dtor$3 @ 0x18008DA4D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryAllApps_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 64));
}
