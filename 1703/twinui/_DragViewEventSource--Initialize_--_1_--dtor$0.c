/*
 * XREFs of _DragViewEventSource::Initialize_::_1_::dtor$0 @ 0x180140A5B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragViewEventSource::Initialize_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 4);
}
