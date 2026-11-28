/*
 * XREFs of ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E1820
 * Callers:
 *     ?BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E1950 (-BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateRelatedItemWithParent @ 0x1802A7E70 (SHCreateRelatedItemWithParent.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1802E2968 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::BindToObject(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  CAppSuggestedLocationsFolder *v7; // rcx
  int v8; // esi
  __int64 v9; // rax
  void *v10; // rbp
  int v11; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  struct _ITEMID_CHILD *v14; // [rsp+38h] [rbp-40h] BYREF
  void *v15; // [rsp+40h] [rbp-38h] BYREF

  v8 = SHILCloneFirst(a2, (LPITEMIDLIST *)&v14);
  if ( v8 >= 0 )
  {
    v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
           v7,
           v14,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v15,
           (struct _ITEMID_CHILD **)&pv);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v9 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      v10 = pv;
      if ( v9 )
        v11 = (*(__int64 (__fastcall **)(void *, LPVOID, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v15 + 40LL))(
                v15,
                pv,
                a3,
                a4,
                a5);
      else
        v11 = SHCreateRelatedItemWithParent((__int64)v15, (const ITEMIDLIST *)pv, a4, a5);
      v8 = v11;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      CoTaskMemFree(v10);
    }
    CoTaskMemFree(v14);
  }
  return (unsigned int)v8;
}
