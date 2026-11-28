/*
 * XREFs of ?RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z @ 0x180384660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::RemoveItemByTogglingSelection(CAppInstanceView *this, const wchar_t *pszItemId)
{
  return CAppInstanceView::_OnItemActivated((CAppInstanceView *)((char *)this - 72), pszItemId, 0LL, TVR_DESELECT);
}
