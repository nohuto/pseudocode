/*
 * XREFs of ?OnGetAdjacent@TabJumpBehavior@@UEAAJPEAVElement@DirectUI@@HPEBUNavReference@3@KPEAPEAV23@@Z @ 0x1803F5230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TabJumpBehavior::OnGetAdjacent(
        TabJumpBehavior *this,
        DirectUI::Element *peFrom,
        char iNavDir,
        const DirectUI::NavReference *pNavDir,
        unsigned int __formal,
        DirectUI::Element **ppeTo)
{
  *ppeTo = (DirectUI::Element *)-1LL;
  if ( (iNavDir & 9) == 9 && peFrom && pNavDir && DirectUI::Element::IsDescendent(peFrom, pNavDir->pe) )
    *ppeTo = 0LL;
  return 0LL;
}
