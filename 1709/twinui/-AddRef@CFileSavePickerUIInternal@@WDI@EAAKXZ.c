/*
 * XREFs of ?AddRef@CFileSavePickerUIInternal@@WDI@EAAKXZ @ 0x180108F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerUIInternal::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::AddRef((CFileSavePickerUIInternal *)(a1 - 56));
}
