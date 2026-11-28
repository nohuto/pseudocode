/*
 * XREFs of _DragViewEventSource::_GetSourceAppId_::_1_::dtor$1 @ 0x18024EA61
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragViewEventSource::_GetSourceAppId_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 9);
}
