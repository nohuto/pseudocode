/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x1800284F0
 * Callers:
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x180028820 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180029044 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180029A00 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?EmptyToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x1804A80C0 (-EmptyToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x1804AA2D0 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1804AB350 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804ABC7C (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x1804AC8C0 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x1804AD480 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1804AE5E0 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x180029220 (-v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuToolbarBase::EmptyToolbar(CMenuToolbarBase *this)
{
  __int64 v2; // rax
  void (*v3)(void); // rax

  if ( *((_QWORD *)this + 2) )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 30) |= 0x100u;
    v3 = *(void (**)(void))(v2 + 144);
    if ( (char *)v3 == (char *)CMenuStaticToolbar::v_OnEmptyToolbar )
      CMenuStaticToolbar::v_OnEmptyToolbar(this);
    else
      v3();
    *((_DWORD *)this + 30) &= ~0x100u;
  }
}
