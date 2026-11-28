/*
 * XREFs of ?AddRef@CFileSavePickerUIInternal@@W7EAAKXZ @ 0x180134470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerUIInternal::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef((CFileSavePickerUIInternal *)(a1 - 8));
}
