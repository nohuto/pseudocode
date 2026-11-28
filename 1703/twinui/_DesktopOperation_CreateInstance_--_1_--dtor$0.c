/*
 * XREFs of _DesktopOperation_CreateInstance_::_1_::dtor$0 @ 0x18041AD3E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DesktopOperation_CreateInstance_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 8);
}
