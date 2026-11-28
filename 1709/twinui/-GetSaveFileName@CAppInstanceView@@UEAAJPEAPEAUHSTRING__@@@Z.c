/*
 * XREFs of ?GetSaveFileName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034BBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetSaveFileName(CAppInstanceView *this, HSTRING__ **phstrSaveFileName)
{
  return WindowsDuplicateString((HSTRING)this->_spfcViewFilter.ptr_, phstrSaveFileName);
}
