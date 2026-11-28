/*
 * XREFs of _ViewInfo::ViewInfo_::_1_::dtor$1 @ 0x180300D29
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewInfo::ViewInfo_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)(*(_QWORD *)(a2 + 64) + 8LL));
}
