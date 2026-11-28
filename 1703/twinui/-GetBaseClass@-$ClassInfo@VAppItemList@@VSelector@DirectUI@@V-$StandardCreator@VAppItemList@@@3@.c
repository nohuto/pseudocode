/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x18029BED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::IClassInfo *__fastcall DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::GetBaseClass(
        DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList> > *this)
{
  return DirectUI::Selector::GetClassInfoPtr(this);
}
