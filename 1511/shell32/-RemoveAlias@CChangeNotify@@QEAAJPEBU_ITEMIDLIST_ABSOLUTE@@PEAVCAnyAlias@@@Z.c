/*
 * XREFs of ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18010395C
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180102E40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x18010AD70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 * Callees:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180019C48 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800936B8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCompareIDs @ 0x1800FBF40 (SHCompareIDs.c)
 *     ILIsHiddenEqual @ 0x18010A2E4 (ILIsHiddenEqual.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeNotify::RemoveAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CAnyAlias *a3)
{
  unsigned int v4; // esi
  CIDLTree *v5; // rcx
  const struct _ITEMIDLIST_ABSOLUTE ***v7; // r14
  const struct _ITEMIDLIST_ABSOLUTE **v8; // rdi
  unsigned __int16 *v9; // rbx
  unsigned __int16 *v10; // r12
  int v11; // ebp
  __int64 v12; // r12
  unsigned __int16 *v14; // [rsp+38h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0;
  v5 = (CIDLTree *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    v4 = CIDLTree::RemoveData(v5, a2, (__int64)a3);
    if ( (v4 & 0x80000000) == 0 )
    {
      v7 = (const struct _ITEMIDLIST_ABSOLUTE ***)((char *)this + 80);
      v8 = 0LL;
      while ( 1 )
      {
        if ( v8 )
        {
          v8 = (const struct _ITEMIDLIST_ABSOLUTE **)*v8;
        }
        else
        {
          if ( !v7 )
            return v4;
          v8 = *v7;
        }
        if ( !v8 )
          return v4;
        v9 = (unsigned __int16 *)v8[12];
        v10 = (unsigned __int16 *)*((_QWORD *)a3 + 1);
        v15 = 0LL;
        v14 = v10;
        v11 = STORAGE_SHGetDesktopFolderWorker(&v15);
        if ( v11 >= 0 )
          v11 = SHCompareIDs(v15, 0x10000000LL, v10, v9, 0LL);
        v12 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        if ( !v11 )
        {
          if ( (unsigned int)ILIsHiddenEqual(v14, v9, 0xFFFFFFFFLL) )
            CAnyAlias::Deactivate(v8 + 1, *((const struct _ITEMIDLIST_ABSOLUTE **)a3 + 1));
        }
      }
    }
  }
  return v4;
}
