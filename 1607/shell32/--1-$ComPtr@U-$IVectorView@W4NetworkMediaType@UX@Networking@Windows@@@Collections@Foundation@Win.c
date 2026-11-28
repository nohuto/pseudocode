/*
 * XREFs of ??1?$ComPtr@U?$IVectorView@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18025D698
 * Callers:
 *     _SystemSettings::Environment::NetworkUXManagerClient::Start_::_1_::dtor$2 @ 0x1801C3BBA (_SystemSettings--Environment--NetworkUXManagerClient--Start_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<enum Windows::Networking::UX::NetworkMediaType>>::~ComPtr<Windows::Foundation::Collections::IVectorView<enum Windows::Networking::UX::NetworkMediaType>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<enum Windows::Networking::UX::NetworkMediaType>>::InternalRelease(a1);
}
