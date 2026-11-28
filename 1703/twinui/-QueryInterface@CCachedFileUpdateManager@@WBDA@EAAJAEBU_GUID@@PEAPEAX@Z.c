/*
 * XREFs of ?QueryInterface@CCachedFileUpdateManager@@WBDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdateManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CCachedFileUpdateManager *)(a1 - 304),
           a2,
           a3);
}
