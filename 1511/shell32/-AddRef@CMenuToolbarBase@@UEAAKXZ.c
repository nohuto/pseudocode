/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x18011EEE0
 * Callers:
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x18011FF20 (-AddRef@CMenuStaticToolbar@@UEAAKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@W7EAAKXZ @ 0x180184DC0 (-AddRef@CMenuToolbarBase@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x180553B50 (-AddRef@CMenuSFToolbar@@UEAAKXZ.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180554EF0 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x1805558D0 (-ShowFlyout@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18055A430 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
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
