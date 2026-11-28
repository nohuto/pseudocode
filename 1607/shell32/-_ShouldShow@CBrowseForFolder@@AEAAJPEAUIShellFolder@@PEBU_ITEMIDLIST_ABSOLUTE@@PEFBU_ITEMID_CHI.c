/*
 * XREFs of ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802F8E20
 * Callers:
 *     ?ShouldShow@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F5970 (-ShouldShow@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHIL.c)
 *     ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802F7410 (-_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802F74F8 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 */

__int64 __fastcall CBrowseForFolder::_ShouldShow(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  __int64 result; // rax
  __int64 v10; // rcx

  result = CBrowseForFolder::_DoesMatchFilter(this, a2, a3, a4, a5);
  if ( !(_DWORD)result )
  {
    v10 = *((_QWORD *)this + 11);
    if ( v10 )
      return (*(__int64 (__fastcall **)(__int64, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *, const ITEMIDLIST *))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               a3,
               a4);
  }
  return result;
}
