/*
 * XREFs of ?GetIids@CFileSavePickerUIInternal@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801346B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUIInternal::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
           (CFileSavePickerUIInternal *)(a1 - 48),
           a2,
           a3);
}
