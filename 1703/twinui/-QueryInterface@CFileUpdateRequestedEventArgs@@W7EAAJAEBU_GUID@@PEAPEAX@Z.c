/*
 * XREFs of ?QueryInterface@CFileUpdateRequestedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequestedEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CFileUpdateRequestedEventArgs *)(a1 - 8),
           a2,
           a3);
}
