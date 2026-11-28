/*
 * XREFs of ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z @ 0x1804AC488
 * Callers:
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9C58 (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x1804A9CF0 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1804AB640 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_SetEmptyState(CMenuSFToolbar *this, int a2)
{
  unsigned int v2; // eax
  bool v3; // zf

  if ( a2 )
  {
    v2 = *((_DWORD *)this + 124) & 0xFFFFFFF6 | 8;
    v3 = (*((_BYTE *)this + 424) & 4) == 0;
    *((_DWORD *)this + 124) = v2;
    if ( !v3 )
      *((_DWORD *)this + 124) = v2 | 0x10000;
  }
  else
  {
    *((_DWORD *)this + 124) &= ~8u;
    if ( (*((_BYTE *)this + 424) & 4) != 0 )
      *((_DWORD *)this + 124) &= ~0x10000u;
  }
}
