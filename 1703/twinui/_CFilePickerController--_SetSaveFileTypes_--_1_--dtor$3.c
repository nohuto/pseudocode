/*
 * XREFs of _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$3 @ 0x1803BAD03
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePickerController::_SetSaveFileTypes_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 35);
}
