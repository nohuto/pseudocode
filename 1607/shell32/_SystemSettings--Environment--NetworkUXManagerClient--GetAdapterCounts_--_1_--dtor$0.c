/*
 * XREFs of _SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts_::_1_::dtor$0 @ 0x1801C3AD7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>((void *)(a2 + 64));
}
