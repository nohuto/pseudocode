/*
 * XREFs of _CAppInstanceView::OnHostedApplicationReady_::_1_::dtor$5 @ 0x1803834B5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnHostedApplicationReady_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 11);
}
