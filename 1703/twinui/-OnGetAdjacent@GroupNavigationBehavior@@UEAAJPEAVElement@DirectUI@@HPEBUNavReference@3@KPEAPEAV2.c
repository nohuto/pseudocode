/*
 * XREFs of ?OnGetAdjacent@GroupNavigationBehavior@@UEAAJPEAVElement@DirectUI@@HPEBUNavReference@3@KPEAPEAV23@@Z @ 0x1803F5170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GroupNavigationBehavior::OnGetAdjacent(
        GroupNavigationBehavior *this,
        DirectUI::Element *peFrom,
        char iNavDir,
        const DirectUI::NavReference *__formal,
        unsigned int __formal_0,
        DirectUI::Element **ppeTo)
{
  *ppeTo = (DirectUI::Element *)-1LL;
  if ( (iNavDir & 1) == 0 && ((iNavDir & 0xC) == 0xC || (iNavDir & 0xE) == 0xE) )
    *ppeTo = peFrom;
  return 0LL;
}
