/*
 * XREFs of ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x180292B2C
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18029A5B8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x18029C280 (-OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

AppItemList *__fastcall element_cast<AppItemList>(DirectUI::Element *pe)
{
  __int64 v1; // rbx
  DirectUI::IClassInfo *v3; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    if ( v3->IsSubclassOf(v3, AppItemList::s_pClassInfo) )
      return (AppItemList *)pe;
  }
  return (AppItemList *)v1;
}
