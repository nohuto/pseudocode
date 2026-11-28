/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x180055F90
 * Callers:
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x180056EB0 (-AddRef@CMenuStaticToolbar@@UEAAKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@W7EAAKXZ @ 0x1801C1EA0 (-AddRef@CMenuToolbarBase@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x1805228C0 (-AddRef@CMenuSFToolbar@@UEAAKXZ.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180523BE0 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x180524590 (-ShowFlyout@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180528E60 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuToolbarBase::AddRef(CMenuToolbarBase *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 5);
  if ( result )
    return (unsigned int)++*(_DWORD *)(result + 64);
  return result;
}
