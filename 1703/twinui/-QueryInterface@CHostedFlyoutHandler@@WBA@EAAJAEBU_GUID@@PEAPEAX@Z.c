/*
 * XREFs of ?QueryInterface@CHostedFlyoutHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostedFlyoutHandler::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           (CHostedFlyoutHandler *)(a1 - 16),
           a2,
           a3);
}
