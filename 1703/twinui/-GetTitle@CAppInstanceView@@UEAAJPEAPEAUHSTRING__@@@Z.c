/*
 * XREFs of ?GetTitle@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180380F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetTitle(CAppInstanceView *this, HSTRING__ **phstrTitle)
{
  return WindowsDuplicateString((HSTRING)this->_spfcViewFilter.ptr_, phstrTitle);
}
