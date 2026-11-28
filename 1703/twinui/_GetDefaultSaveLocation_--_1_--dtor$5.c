/*
 * XREFs of _GetDefaultSaveLocation_::_1_::dtor$5 @ 0x18039F80E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetDefaultSaveLocation_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 9);
}
