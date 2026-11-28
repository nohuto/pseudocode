/*
 * XREFs of ?GetDeferral@CPickerClosingOperation@@UEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18035B730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::GetDeferral(
        CPickerClosingOperation *this,
        Windows::Storage::Pickers::Provider::IPickerClosingDeferral **ppDeferral)
{
  return CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::_GetDeferral<CPickerClosingDeferral>(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> >,
           ppDeferral);
}
