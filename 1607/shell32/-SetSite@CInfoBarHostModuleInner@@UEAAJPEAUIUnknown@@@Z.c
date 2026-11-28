/*
 * XREFs of ?SetSite@CInfoBarHostModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18009D050
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProfferToBrowser@CInfoBarHostModuleInner@@AEAAXH@Z @ 0x18009CF04 (-_ProfferToBrowser@CInfoBarHostModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  if ( a2 )
  {
    IUnknown_Set(this + 1, a2);
    CInfoBarHostModuleInner::_ProfferToBrowser((CInfoBarHostModuleInner *)(this - 25), 1);
  }
  else
  {
    CInfoBarHostModuleInner::_ProfferToBrowser((CInfoBarHostModuleInner *)(this - 25), 0);
    IUnknown_Set(this + 1, 0LL);
  }
  return 0LL;
}
