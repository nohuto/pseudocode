/*
 * XREFs of _CopyAllHiddenData_::_1_::dtor$2 @ 0x1801C6A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CopyAllHiddenData_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 9);
}
