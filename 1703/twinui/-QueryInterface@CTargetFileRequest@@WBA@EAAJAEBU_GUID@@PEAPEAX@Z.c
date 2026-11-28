/*
 * XREFs of ?QueryInterface@CTargetFileRequest@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequest::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CTargetFileRequest *)(a1 - 16),
           a2,
           a3);
}
