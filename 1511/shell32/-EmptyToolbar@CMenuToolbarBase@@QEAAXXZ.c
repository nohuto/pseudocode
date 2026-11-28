/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18011E834
 * Callers:
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x18011E940 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18011F430 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18011FB20 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?EmptyToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180554120 (-EmptyToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180556360 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805574A0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180557E00 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x180558B00 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180559BA0 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x18055B130 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x18011F3A0 (-v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ.c)
 */

void __fastcall CMenuToolbarBase::EmptyToolbar(CMenuToolbarBase *this)
{
  __int64 v2; // rax
  void (__fastcall *v3)(CMenuStaticToolbar *__hidden); // rdi

  if ( *((_QWORD *)this + 2) )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 30) |= 0x100u;
    v3 = *(void (__fastcall **)(CMenuStaticToolbar *__hidden))(v2 + 144);
    if ( v3 == CMenuStaticToolbar::v_OnEmptyToolbar )
      CMenuStaticToolbar::v_OnEmptyToolbar(this);
    else
      v3(this);
    *((_DWORD *)this + 30) &= ~0x100u;
  }
}
