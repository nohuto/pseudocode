/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x180407590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::IClassInfo *__fastcall DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList>>::GetBaseClass(
        DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList> > *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (DirectUI::IClassInfo *)DirectUI::ItemList::GetClassInfoPtr(this, a2, a3, a4);
}
