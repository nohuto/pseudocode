/*
 * XREFs of ?GetIids@CPickerClosingOperation@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180109D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingOperation::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::GetIids(
           (CPickerClosingOperation *)(a1 - 16),
           a2,
           a3);
}
