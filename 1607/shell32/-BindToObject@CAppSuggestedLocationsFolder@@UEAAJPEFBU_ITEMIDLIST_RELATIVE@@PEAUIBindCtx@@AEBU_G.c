/*
 * XREFs of ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CDD30
 * Callers:
 *     ?BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CDE40 (-BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHCreateRelatedItemWithParent @ 0x18018A8E0 (SHCreateRelatedItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803CEA08 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::BindToObject(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  CAppSuggestedLocationsFolder *v7; // rcx
  int v8; // ebx
  __int64 v9; // rax
  const struct _GUID *v10; // r8
  void *v11; // rdi
  int v12; // eax
  const struct _GUID *v13; // r9
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  struct _ITEMID_CHILD *v16; // [rsp+38h] [rbp-30h] BYREF
  void *v17; // [rsp+40h] [rbp-28h] BYREF

  v8 = SHILCloneFirst(a2, &v16);
  if ( v8 >= 0 )
  {
    v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
           v7,
           v16,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v17,
           (struct _ITEMID_CHILD **)&pv);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v9 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( v9 )
      {
        v13 = a4;
        v11 = pv;
        v12 = (*(__int64 (__fastcall **)(void *, LPVOID, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v17 + 40LL))(
                v17,
                pv,
                a3,
                v13,
                a5);
      }
      else
      {
        v10 = a4;
        v11 = pv;
        v12 = SHCreateRelatedItemWithParent((__int64)v17, (const ITEMIDLIST *)pv, v10, a5);
      }
      v8 = v12;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(v16);
  }
  return (unsigned int)v8;
}
