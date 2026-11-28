/*
 * XREFs of ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18033FC10
 * Callers:
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18017C170 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18033FDA0 (-BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHILCombineParentAndFirst @ 0x18002EDDC (SHILCombineParentAndFirst.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180342368 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180343B84 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180343BF0 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CNetFolder::BindToObject(
        const struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rsi
  int FolderForItem; // ebx
  const struct IDNETRESOURCE *v10; // rax
  const struct IDNETRESOURCE *v11; // r15
  unsigned __int16 *v12; // rdx
  _WORD *v13; // rdi
  int v14; // eax
  void *v15; // r14
  LPVOID pv; // [rsp+48h] [rbp-60h] BYREF
  void *v19; // [rsp+50h] [rbp-58h] BYREF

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
      FolderForItem = SHILCombineParentAndFirst(this[12], v12, (unsigned int)v12 + *v12, (char **)&pv);
      if ( FolderForItem >= 0 )
      {
        v19 = 0LL;
        if ( *((_DWORD *)this + 28) )
        {
          v14 = SHILCombineParentAndFirst(this[13], a2, (int)v13, (char **)&v19);
          v6 = (const struct _ITEMIDLIST_ABSOLUTE *)v19;
          FolderForItem = v14;
        }
        v15 = pv;
        if ( FolderForItem >= 0 )
        {
          if ( v13 && *v13 )
          {
            FolderForItem = CNetFolder::_CreateFolderForItem(
                              (CNetFolder *)(this - 6),
                              a3,
                              v11,
                              (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                              v6,
                              &GUID_000214e6_0000_0000_c000_000000000046,
                              &v19);
            if ( FolderForItem >= 0 )
            {
              FolderForItem = (*(__int64 (__fastcall **)(void *, _WORD *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v19 + 40LL))(
                                v19,
                                v13,
                                a3,
                                a4,
                                a5);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          else
          {
            FolderForItem = CNetFolder::_CreateFolderForItem(
                              (CNetFolder *)(this - 6),
                              a3,
                              v11,
                              (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                              v6,
                              a4,
                              a5);
          }
          CoTaskMemFree(v6);
        }
        CoTaskMemFree(v15);
      }
    }
  }
  return (unsigned int)FolderForItem;
}
