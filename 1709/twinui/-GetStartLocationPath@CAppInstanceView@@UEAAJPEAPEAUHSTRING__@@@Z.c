/*
 * XREFs of ?GetStartLocationPath@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034C0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetStartLocationPath(CAppInstanceView *this, HSTRING__ **phstrPath)
{
  return WindowsDuplicateString((HSTRING)this->_wpFileSavePickerEventSink.ptr_, phstrPath);
}
