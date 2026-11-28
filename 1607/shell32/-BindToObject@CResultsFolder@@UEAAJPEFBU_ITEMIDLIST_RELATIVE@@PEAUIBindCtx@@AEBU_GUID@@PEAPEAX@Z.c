/*
 * XREFs of ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DF5E0
 * Callers:
 *     ?BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DF720 (-BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHCreateRelatedItemWithParent @ 0x18018A8E0 (SHCreateRelatedItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802635BC (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x180263620 (ILRemoveHiddenID.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E10F0 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CResultsFolder::BindToObject(
        CResultsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  ITEMIDLIST *v11; // rsi
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+38h] [rbp-40h] BYREF

  v8 = -2147024809;
  *a5 = 0LL;
  if ( a2 )
  {
    v8 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)this + 32),
           a2,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v14);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v9 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( !v9 )
        goto LABEL_10;
      v10 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
        v10 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      if ( v10 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v14 + 40LL))(
               v14,
               a2,
               a3,
               a4,
               a5);
      }
      else
      {
LABEL_10:
        v8 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pv);
        if ( v8 >= 0 )
        {
          v11 = (ITEMIDLIST *)pv;
          if ( (unsigned int)ILRemoveHiddenID((const ITEMIDLIST *)pv, -1091633138) )
            ILExpungeRemovedHiddenIDs(v11);
          v8 = SHCreateRelatedItemWithParent((__int64)v14, v11, a4, a5);
          CoTaskMemFree(v11);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v8;
}
