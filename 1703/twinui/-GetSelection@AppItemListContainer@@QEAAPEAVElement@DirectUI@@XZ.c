/*
 * XREFs of ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ @ 0x18029C234
 * Callers:
 *     ?GetAdjacent@AppItemListContainer@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18029C190 (-GetAdjacent@AppItemListContainer@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 *     ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x18029C280 (-OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *__fastcall AppItemListContainer::GetSelection(AppItemListContainer *this)
{
  DirectUI::Value *Value; // rdi
  struct DirectUI::Element *Element; // rbx

  Value = DirectUI::Element::GetValue(this, AppItemListContainer::SelectionProp, 2, 0LL);
  Element = DirectUI::Value::GetElement(Value);
  DirectUI::Value::Release(Value);
  return Element;
}
