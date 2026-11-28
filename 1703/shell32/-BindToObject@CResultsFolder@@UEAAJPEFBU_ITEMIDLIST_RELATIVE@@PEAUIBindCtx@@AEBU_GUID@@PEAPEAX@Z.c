/*
 * XREFs of ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18034E050
 * Callers:
 *     ?BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18034E190 (-BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180046BD4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800ABBE8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1801A1070 (ILExpungeRemovedHiddenIDs.c)
 *     SHCreateRelatedItemWithParent @ 0x18025CAD0 (SHCreateRelatedItemWithParent.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18034F510 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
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
  const struct _HIDDENITEMID *v12; // rax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *v15; // [rsp+38h] [rbp-40h] BYREF

  v8 = -2147024809;
  *a5 = 0LL;
  if ( a2 )
  {
    v8 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)this + 32),
           a2,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v15);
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
        v8 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v15 + 40LL))(
               v15,
               a2,
               a3,
               a4,
               a5);
      }
      else
      {
LABEL_10:
        v8 = SHILCloneFirst((const ITEMIDLIST *)a2, (struct _ITEMID_CHILD **)&pv);
        if ( v8 >= 0 )
        {
          v11 = (ITEMIDLIST *)pv;
          v12 = ILFindHiddenIDOn((const ITEMIDLIST *)pv, -1091633138);
          if ( v12 )
          {
            *((_DWORD *)v12 + 1) = -1091633152;
            ILExpungeRemovedHiddenIDs(v11);
          }
          v8 = SHCreateRelatedItemWithParent((__int64)v15, v11, a4, a5);
          CoTaskMemFree(v11);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v8;
}
