/*
 * XREFs of ?SetViewInFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18008A820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationViewManager::SetViewInFocus(CApplicationViewManager *this, struct IApplicationView *a2)
{
  return CApplicationViewManager::SetViewInFocusHelper((__int64)this - 104, a2, 0);
}
