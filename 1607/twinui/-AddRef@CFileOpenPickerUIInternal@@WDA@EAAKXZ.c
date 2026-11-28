/*
 * XREFs of ?AddRef@CFileOpenPickerUIInternal@@WDA@EAAKXZ @ 0x1801E7680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIInternal::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(a1 - 48);
}
