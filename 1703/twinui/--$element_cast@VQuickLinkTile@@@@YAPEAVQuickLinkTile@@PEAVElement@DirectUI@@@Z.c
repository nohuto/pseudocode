/*
 * XREFs of ??$element_cast@VQuickLinkTile@@@@YAPEAVQuickLinkTile@@PEAVElement@DirectUI@@@Z @ 0x1804063F0
 * Callers:
 *     ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180407460 (-GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

QuickLinkTile *__fastcall element_cast<QuickLinkTile>(DirectUI::Element *pe)
{
  __int64 v1; // rbx
  DirectUI::IClassInfo *v3; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    if ( v3->IsSubclassOf(v3, QuickLinkTile::s_pClassInfo) )
      return (QuickLinkTile *)pe;
  }
  return (QuickLinkTile *)v1;
}
