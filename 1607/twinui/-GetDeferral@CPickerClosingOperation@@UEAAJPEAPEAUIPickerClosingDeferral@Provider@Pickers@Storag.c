/*
 * XREFs of ?GetDeferral@CPickerClosingOperation@@UEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1804760D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::GetDeferral(
        CPickerClosingOperation *this,
        struct Windows::Storage::Pickers::Provider::IPickerClosingDeferral **a2)
{
  return CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::_GetDeferral<CPickerClosingDeferral>(
           (__int64)this + 16,
           a2);
}
