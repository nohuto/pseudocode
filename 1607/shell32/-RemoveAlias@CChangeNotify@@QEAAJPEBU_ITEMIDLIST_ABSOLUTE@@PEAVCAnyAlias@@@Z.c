/*
 * XREFs of ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800E9FCC
 * Callers:
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800E2D70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800732D4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800E19C0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800E1DF4 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800E4A9C (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025C5E0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CChangeNotify::RemoveAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CAnyAlias *a3)
{
  int v4; // esi
  CIDLTree *v5; // rcx
  CAnyAlias *v7; // rbx
  const struct _ITEMIDLIST_RELATIVE *v8; // r14
  const struct _ITEMIDLIST_RELATIVE *v9; // r15
  int v10; // edi
  struct IShellFolder *v11; // rcx
  char *v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h]
  struct IShellFolder *v16; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v5 = (CIDLTree *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    v4 = CIDLTree::RemoveData(v5, a2, (__int64)a3);
    if ( v4 >= 0 )
    {
      v15 = 0LL;
      v14 = (char *)this + 80;
      while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step((__int64)&v14) )
      {
        if ( v15 )
          v7 = (CAnyAlias *)(v15 + 8);
        else
          v7 = 0LL;
        v8 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v7 + 11);
        v9 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a3 + 1);
        v16 = 0LL;
        v10 = STORAGE_SHGetDesktopFolderWorker(&v16);
        if ( v10 >= 0 )
          v10 = SHCompareIDs(v16, 0x10000000LL, v9, v8, 0LL);
        v11 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v11->lpVtbl->Release)(v11);
        }
        if ( !v10 && ILIsHiddenEqual((__int64)v9, (__int64)v8, -1) )
          CAnyAlias::Deactivate(v7, *((const struct _ITEMIDLIST_ABSOLUTE **)a3 + 1));
      }
    }
  }
  return (unsigned int)v4;
}
