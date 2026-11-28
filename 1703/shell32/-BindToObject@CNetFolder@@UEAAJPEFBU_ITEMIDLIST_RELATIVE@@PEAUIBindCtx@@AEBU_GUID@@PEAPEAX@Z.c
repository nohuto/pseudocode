/*
 * XREFs of ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4D00
 * Callers:
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801844A0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180342500 (-BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x1800B4B6C (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     SHILCombineParentAndFirst @ 0x1800B4F74 (SHILCombineParentAndFirst.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x1800B5034 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B504C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNetFolder::BindToObject(
        void **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _GUID *a3,
        struct _GUID *a4,
        void **a5)
{
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rsi
  int FolderForItem; // ebx
  const struct IDNETRESOURCE *v10; // rax
  const struct IDNETRESOURCE *v11; // r15
  unsigned __int16 *v12; // rdx
  _WORD *v13; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *pv; // [rsp+48h] [rbp-60h]
  void *v17; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0LL;
  FolderForItem = -2147024809;
  *a5 = 0LL;
  v10 = CNetFolder::_IsValidID(a2);
  v11 = v10;
  if ( v10 )
  {
    if ( !(unsigned int)CNetFolder::_IsPrintShare(v10) )
    {
      v13 = (unsigned __int16 *)((char *)v12 + *v12);
      FolderForItem = SHILCombineParentAndFirst(this[12], v12);
      if ( FolderForItem >= 0 )
      {
        v17 = 0LL;
        if ( *((_DWORD *)this + 28) )
        {
          v6 = (const struct _ITEMIDLIST_ABSOLUTE *)v17;
          FolderForItem = SHILCombineParentAndFirst(this[13], a2);
        }
        if ( FolderForItem >= 0 )
        {
          if ( v13 && *v13 )
          {
            FolderForItem = CNetFolder::_CreateFolderForItem(
                              (CNetFolder *)(this - 6),
                              a3,
                              v11,
                              pv,
                              v6,
                              &GUID_000214e6_0000_0000_c000_000000000046,
                              &v17);
            if ( FolderForItem >= 0 )
            {
              FolderForItem = (*(__int64 (__fastcall **)(void *, _WORD *, struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v17 + 40LL))(
                                v17,
                                v13,
                                a3,
                                a4,
                                a5);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
          else
          {
            FolderForItem = CNetFolder::_CreateFolderForItem((CNetFolder *)(this - 6), a3, v11, pv, v6, a4, a5);
          }
          CoTaskMemFree(v6);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)FolderForItem;
}
