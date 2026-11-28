/*
 * XREFs of _SingleViewLightDismissHelper::EnsureLightDismissProvider_::_1_::dtor$1 @ 0x18027F070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SingleViewLightDismissHelper::EnsureLightDismissProvider_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 10);
}
