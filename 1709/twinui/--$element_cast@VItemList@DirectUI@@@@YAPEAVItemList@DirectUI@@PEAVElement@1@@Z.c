/*
 * XREFs of ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802BB61C
 * Callers:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BC3C0 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x1803DDA60 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

DirectUI::ItemList *__fastcall element_cast<DirectUI::ItemList>(DirectUI::Element *pe)
{
  __int64 v1; // rdi
  DirectUI::IClassInfo *v3; // rbx
  DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList> > *v4; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    ClassInfoPtr = DirectUI::ItemList::GetClassInfoPtr(v4);
    if ( v3->IsSubclassOf(v3, ClassInfoPtr) )
      return (DirectUI::ItemList *)pe;
  }
  return (DirectUI::ItemList *)v1;
}
