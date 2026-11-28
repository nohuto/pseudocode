/*
 * XREFs of ?get_PropertyName@CPropertyChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18057B0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyChangedEventArgs::get_PropertyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
