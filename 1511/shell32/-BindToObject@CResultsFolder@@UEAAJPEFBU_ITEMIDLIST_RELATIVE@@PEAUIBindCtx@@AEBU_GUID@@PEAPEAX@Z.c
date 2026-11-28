/*
 * XREFs of ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803830E0
 * Callers:
 *     ?BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180383240 (-BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateRelatedItemWithParent @ 0x1802A7E70 (SHCreateRelatedItemWithParent.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180384A50 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1804F9D14 (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x1804F9D78 (ILRemoveHiddenID.c)
 */

__int64 __fastcall CResultsFolder::BindToObject(
        CResultsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rax
  ITEMIDLIST *v11; // rbx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  void *v14; // [rsp+38h] [rbp-50h] BYREF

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
        v8 = SHILCloneFirst((const ITEMIDLIST *)a2, (LPITEMIDLIST *)&pv);
        if ( v8 >= 0 )
        {
          v11 = (ITEMIDLIST *)pv;
          if ( (unsigned int)ILRemoveHiddenID(pv, 3203334158LL) )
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
