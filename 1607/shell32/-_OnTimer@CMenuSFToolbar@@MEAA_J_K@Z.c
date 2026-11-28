/*
 * XREFs of ?_OnTimer@CMenuSFToolbar@@MEAA_J_K@Z @ 0x180526960
 * Callers:
 *     ?_OnTimer@CMenuSFToolbar@@OBHI@EAA_J_K@Z @ 0x1801C20B0 (-_OnTimer@CMenuSFToolbar@@OBHI@EAA_J_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::_OnTimer(HWND *this, UINT_PTR a2)
{
  if ( a2 == 32772 )
  {
    KillTimer(this[30], 0x8004uLL);
    *((_DWORD *)this + 124) &= ~0x20u;
  }
  else
  {
    if ( a2 != 32774 )
      return CMenuToolbarBase::_OnTimer((CMenuToolbarBase *)(this + 47), a2);
    KillTimer(this[30], 0x8006uLL);
    *((_DWORD *)this + 124) &= ~0x40u;
  }
  return 1LL;
}
