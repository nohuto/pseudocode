/*
 * XREFs of ?QueryInterface@CActionExecutionBroker@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CActionExecutionBroker::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionExecutionBroker,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           (CActionExecutionBroker *)(a1 - 48),
           a2,
           a3);
}
