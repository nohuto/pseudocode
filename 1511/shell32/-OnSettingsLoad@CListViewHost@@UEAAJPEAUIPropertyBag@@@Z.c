/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800EC900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::OnSettingsLoad(struct IUnknown **this, struct IPropertyBag *a2)
{
  return CViewState::LoadFromPropertyBag((CViewState *)(this + 15), this - 10, a2);
}
