/*
 * XREFs of ?_SetDirty@CMenuSFToolbar@@MEAAXH@Z @ 0x1804AC460
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1804AB350 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_SetDirty(CMenuSFToolbar *this, int a2)
{
  if ( a2 )
    *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) |= 0x80000u;
  *((_DWORD *)this + 92) &= ~4u;
  *((_DWORD *)this + 92) |= 4 * (a2 & 1);
}
