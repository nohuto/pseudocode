/*
 * XREFs of ?GetSaveFileName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803808E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetSaveFileName(CAppInstanceView *this, HSTRING__ **phstrSaveFileName)
{
  return WindowsDuplicateString((HSTRING)this->m_activationManager.ptr_, phstrSaveFileName);
}
