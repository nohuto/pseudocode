/*
 * XREFs of _CSharePickerExperienceManager::OnEventQueued_::_1_::dtor$5 @ 0x18026D2C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSharePickerExperienceManager::OnEventQueued_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 5);
}
