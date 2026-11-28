/*
 * XREFs of ?QueryInterface@CCurrentLocationRequestedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequestedEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CCurrentLocationRequestedEventArgs *)(a1 - 8),
           a2,
           a3);
}
