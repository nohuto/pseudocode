/*
 * XREFs of ?GetTitle@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034C250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetTitle(CAppInstanceView *this, HSTRING__ **phstrTitle)
{
  return WindowsDuplicateString((HSTRING)this->_spsf.ptr_, phstrTitle);
}
