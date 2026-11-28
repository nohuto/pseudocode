/*
 * XREFs of _CTargetFileRequest::v_OnCompleted_::_1_::dtor$0 @ 0x18039766C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTargetFileRequest::v_OnCompleted_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 22);
}
