/*
 * XREFs of _SystemSettings::DataModel::CInternetSharingSingleton::GetMbaeForInterfaceGuid_::_1_::dtor$1 @ 0x1800725E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::GetMbaeForInterfaceGuid_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 64));
}
