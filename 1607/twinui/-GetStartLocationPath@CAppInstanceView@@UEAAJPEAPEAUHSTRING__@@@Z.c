/*
 * XREFs of ?GetStartLocationPath@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180465FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetStartLocationPath(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[36], a2);
}
