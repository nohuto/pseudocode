/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z @ 0x18003B174
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x18003AFA0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x18003E128 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18003B1A8 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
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
