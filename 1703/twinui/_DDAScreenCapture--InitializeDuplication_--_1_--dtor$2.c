/*
 * XREFs of _DDAScreenCapture::InitializeDuplication_::_1_::dtor$2 @ 0x18037262F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DDAScreenCapture::InitializeDuplication_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 4);
}
