/*
 * XREFs of ?GetAttributesOf@CHomeGroupUserGroupedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803FEA00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180400E28 (-_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AEAA_NPEAUIShellFolder@@IPEBQEFBU_ITEMID_.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x180401688 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetAttributesOf(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int v8; // esi
  int v9; // ebx
  CHomeGroupUserGroupedFolder *v10; // rcx

  v8 = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( v8 >= 0 )
  {
    v9 = *a4;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))(**((_QWORD **)this + 14) + 72LL))(
           *((_QWORD *)this + 14),
           a2,
           a3,
           a4);
    if ( v8 >= 0
      && CHomeGroupUserGroupedFolder::_AreAllChildrenLibraries(v10, *((struct IShellFolder **)this + 14), a2, a3) )
    {
      *a4 = *a4 & 0xB7BFFFCD | v9 & 0x40000;
    }
  }
  return (unsigned int)v8;
}
