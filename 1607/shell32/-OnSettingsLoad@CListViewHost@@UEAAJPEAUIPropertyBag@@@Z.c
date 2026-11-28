/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800BE440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  return CViewState::LoadFromPropertyBag(
           (CListViewHost *)((char *)this + 120),
           (CListViewHost *)((char *)this - 80),
           a2);
}
