/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z @ 0x18008596C
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180085870 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180087410 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180085B80 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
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
