/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x1802B9DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::IClassInfo *__fastcall DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList>>::GetBaseClass(
        DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList> > *this)
{
  return DirectUI::ItemList::GetClassInfoPtr(this);
}
