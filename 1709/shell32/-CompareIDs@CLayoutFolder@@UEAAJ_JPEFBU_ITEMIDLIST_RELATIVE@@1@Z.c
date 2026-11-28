/*
 * XREFs of ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180296FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18007B330 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180294054 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x1802987C4 (-_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180298984 (-_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ILCompareRelIDs @ 0x180475B54 (ILCompareRelIDs.c)
 */

__int64 __fastcall CLayoutFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4)
{
  int v8; // ebx
  CLayoutFolder *v9; // rcx
  CLayoutFolder *v10; // rcx
  CLayoutFolder *v11; // rcx
  CLayoutFolder *v12; // rcx
  struct _ITEMID_CHILD *v14; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v8 = -2147024809;
  if ( a3 && a4 && a3->mkid.cb && a4->mkid.cb )
  {
    if ( a3 == a4 )
    {
      return 0;
    }
    else if ( (a2 & 0x90000000) != 0 )
    {
      v8 = SHILCloneFirst(a3, &v14);
      if ( v8 >= 0 )
      {
        v8 = SHILCloneFirst(a4, (struct _ITEMID_CHILD **)&pv);
        if ( v8 >= 0 )
        {
          v8 = CLayoutFolder::_CompareIDListProperty(
                 v9,
                 &PKEY_InternalName,
                 v14,
                 (const struct _ITEMIDLIST_RELATIVE *)pv);
          if ( !v8 )
          {
            v8 = CLayoutFolder::_CompareIDListAllNamedProperties(v10, v14, (const struct _ITEMIDLIST_RELATIVE *)pv);
            if ( !v8
              && ((a2 & 0x80000000) == 0
               || (v8 = CLayoutFolder::_CompareIDListProperty(
                          v11,
                          &PKEY_ItemNameDisplay,
                          v14,
                          (const struct _ITEMIDLIST_RELATIVE *)pv)) == 0
               && (v8 = CLayoutFolder::_CompareIDListProperty(
                          v12,
                          &PKEY_IconPath,
                          v14,
                          (const struct _ITEMIDLIST_RELATIVE *)pv)) == 0) )
            {
              v8 = ILCompareRelIDs(this & -(__int64)(this != 40), a3, a4, a2);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v14);
      }
    }
    else
    {
      return (unsigned int)CompareIDsImpl(
                             (struct IShellFolder2 *)(this & -(__int64)(this != 40)),
                             a2,
                             (const struct _ITEMIDLIST_RELATIVE *)a3,
                             (const struct _ITEMIDLIST_RELATIVE *)a4);
    }
  }
  return (unsigned int)v8;
}
