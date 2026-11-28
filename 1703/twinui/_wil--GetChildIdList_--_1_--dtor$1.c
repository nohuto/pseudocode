/*
 * XREFs of _wil::GetChildIdList_::_1_::dtor$1 @ 0x1801C7FEC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::GetChildIdList_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 16);
}
