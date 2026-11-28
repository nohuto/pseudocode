/*
 * XREFs of ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6BD0
 * Callers:
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802186C0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E840 (-BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x1800C6A28 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x1800C6E80 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6F7C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHILCombineParentAndFirst @ 0x1804F7B58 (SHILCombineParentAndFirst.c)
 */

__int64 __fastcall CNetFolder::BindToObject(
        void **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _GUID *a3,
        struct _GUID *a4,
        void **a5)
{
  int FolderForItem; // esi
  const struct IDNETRESOURCE *v9; // rax
  const struct IDNETRESOURCE *v10; // r12
  unsigned __int16 *v11; // rdx
  _WORD *v12; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v13; // r14
  const struct _ITEMIDLIST_ABSOLUTE *pv; // [rsp+50h] [rbp-68h]
  void *v17; // [rsp+58h] [rbp-60h] BYREF

  *a5 = 0LL;
  FolderForItem = -2147024809;
  v9 = CNetFolder::_IsValidID(a2);
  v10 = v9;
  if ( v9 )
  {
    if ( !(unsigned int)CNetFolder::_IsPrintShare(v9) )
    {
      v12 = (unsigned __int16 *)((char *)v11 + *v11);
      FolderForItem = SHILCombineParentAndFirst(this[12], v11);
      if ( FolderForItem >= 0 )
      {
        v13 = 0LL;
        v17 = 0LL;
        if ( *((_DWORD *)this + 28) )
        {
          v13 = (const struct _ITEMIDLIST_ABSOLUTE *)v17;
          FolderForItem = SHILCombineParentAndFirst(this[13], a2);
        }
        if ( FolderForItem >= 0 )
        {
          if ( v12 && *v12 )
          {
            FolderForItem = CNetFolder::_CreateFolderForItem(
                              (CNetFolder *)(this - 6),
                              a3,
                              v10,
                              pv,
                              v13,
                              &GUID_000214e6_0000_0000_c000_000000000046,
                              &v17);
            if ( FolderForItem >= 0 )
            {
              FolderForItem = (*(__int64 (__fastcall **)(void *, _WORD *, struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v17 + 40LL))(
                                v17,
                                v12,
                                a3,
                                a4,
                                a5);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
          else
          {
            FolderForItem = CNetFolder::_CreateFolderForItem((CNetFolder *)(this - 6), a3, v10, pv, v13, a4, a5);
          }
          CoTaskMemFree(v13);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)FolderForItem;
}
