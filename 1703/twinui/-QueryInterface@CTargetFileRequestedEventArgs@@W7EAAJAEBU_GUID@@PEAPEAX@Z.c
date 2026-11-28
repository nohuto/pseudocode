/*
 * XREFs of ?QueryInterface@CTargetFileRequestedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequestedEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CTargetFileRequestedEventArgs *)(a1 - 8),
           a2,
           a3);
}
