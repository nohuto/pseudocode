/*
 * XREFs of ?QueryInterface@CCachedFileUpdaterActivatedEventArgs@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180134A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterActivatedEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CCachedFileUpdaterActivatedEventArgs *)(a1 - 128),
           a2,
           a3);
}
