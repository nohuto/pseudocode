/*
 * XREFs of ?GetAdjacent@TabbableItemList@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180407540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::Element *__fastcall TabbableItemList::GetAdjacent(
        TabbableItemList *this,
        DirectUI::Element *peFrom,
        unsigned int iNavDir,
        const DirectUI::NavReference *pnrNav,
        unsigned int dwFlags)
{
  if ( (dwFlags & 1) != 0 && (iNavDir & 9) == 9 )
  {
    iNavDir = iNavDir & 0xFFFFFFFA | 4;
    pnrNav = 0LL;
  }
  return DirectUI::ItemList::GetAdjacent(this, peFrom, iNavDir, pnrNav, dwFlags);
}
