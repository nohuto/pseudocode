/*
 * XREFs of ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x180381FB4
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180382D0C (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803864C0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::Initialize(
        CCDBurnFolderPropertyStoreFactory *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 result; // rax
  const struct _ITEMIDLIST_RELATIVE *v6; // rdx
  CMergedFolder *v7; // rcx

  result = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)this + 2);
  if ( (int)result >= 0 )
  {
    v6 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
    v7 = (CMergedFolder *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 4) = 0LL;
    return CMergedFolder::BindToObject(v7, v6, a2, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, (void **)this + 4);
  }
  return result;
}
