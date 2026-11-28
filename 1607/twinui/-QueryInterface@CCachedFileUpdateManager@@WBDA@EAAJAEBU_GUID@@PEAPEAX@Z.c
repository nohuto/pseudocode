/*
 * XREFs of ?QueryInterface@CCachedFileUpdateManager@@WBDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdateManager::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(a1 - 304);
}
