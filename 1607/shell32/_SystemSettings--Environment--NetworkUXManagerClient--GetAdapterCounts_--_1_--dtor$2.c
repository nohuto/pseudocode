/*
 * XREFs of _SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts_::_1_::dtor$2 @ 0x1801C3AEF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>((void *)(a2 + 56));
}
