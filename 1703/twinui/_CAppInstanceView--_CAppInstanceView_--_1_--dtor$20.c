/*
 * XREFs of _CAppInstanceView::_CAppInstanceView_::_1_::dtor$20 @ 0x18037CB9B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::_CAppInstanceView_::_1_::dtor_20(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 13);
}
