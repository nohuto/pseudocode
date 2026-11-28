/*
 * XREFs of ?OnGetAdjacent@OneShotStopBehavior@@UEAAJPEAVElement@DirectUI@@HPEBUNavReference@3@KPEAPEAV23@@Z @ 0x1803F51A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneShotStopBehavior::OnGetAdjacent(
        OneShotStopBehavior *this,
        DirectUI::Element *peFrom,
        int iNavDir,
        const DirectUI::NavReference *__formal,
        unsigned int __formal_0,
        DirectUI::Element **ppeTo)
{
  __int64 v8; // r8
  DirectUI::Element *v9; // rax

  *ppeTo = (DirectUI::Element *)-1LL;
  if ( (DirectUI::Element::GetActive(peFrom) & 2) != 0 )
  {
    if ( (unsigned int)(iNavDir - 11) <= 1 )
    {
      v8 = 3LL;
    }
    else
    {
      if ( iNavDir != 9 && iNavDir != 14 )
        return 0LL;
      v8 = 1LL;
    }
    v9 = peFrom->GetAdjacent(peFrom, peFrom, v8, 0LL, 1);
    if ( v9 )
    {
      *ppeTo = v9;
      DirectUI::Element::SetActive(peFrom, 0);
    }
  }
  return 0LL;
}
