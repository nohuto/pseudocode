/*
 * XREFs of ?_SetFontMetrics@CMenuSFToolbar@@MEAAXXZ @ 0x1805586D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFontMetrics@CMenuToolbarBase@@MEAAXXZ @ 0x18011EDB0 (-_SetFontMetrics@CMenuToolbarBase@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_SetFontMetrics(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  __int64 v3; // rdx

  CMenuToolbarBase::_SetFontMetrics(this);
  v2 = (HWND)*((_QWORD *)this - 18);
  if ( v2 )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( v3 )
      SendMessageW(v2, 0x1404u, 0LL, *(unsigned int *)(v3 + 88));
  }
}
