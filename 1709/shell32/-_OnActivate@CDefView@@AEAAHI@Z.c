/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z @ 0x180054550
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800543B0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180054584 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_OnActivate(CDefView *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 164) != a2 )
  {
    CDefView::_SetUpMenus(this, a2);
    *((_DWORD *)this + 164) = a2;
  }
  return 1LL;
}
