/*
 * XREFs of ?GetStartLocationPath@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180380DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetStartLocationPath(CAppInstanceView *this, HSTRING__ **phstrPath)
{
  return WindowsDuplicateString((HSTRING)this->_wpCachedFileUpdaterEventSink.ptr_, phstrPath);
}
