/*
 * XREFs of ?_FlashChevron@CMenuToolbarBase@@MEAAXXZ @ 0x1805511A0
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x180557B2C (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_FlashChevron(CMenuToolbarBase *this)
{
  WPARAM v2; // r8

  if ( *((_DWORD *)this + 15) != -1 )
  {
    v2 = *((int *)this + 15);
    *((_BYTE *)this + 68) = 0;
    SendMessageW(*((HWND *)this + 2), 0x406u, v2, 0LL);
    SetTimer(*((HWND *)this + 2), 0x8007uLL, 0x64u, 0LL);
  }
}
