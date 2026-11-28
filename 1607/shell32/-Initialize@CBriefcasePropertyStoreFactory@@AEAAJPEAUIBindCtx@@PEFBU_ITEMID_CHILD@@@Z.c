/*
 * XREFs of ?Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803DD5CC
 * Callers:
 *     ?s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE80C (-s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F330 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBriefcasePropertyStoreFactory::Initialize(
        CBriefcasePropertyStoreFactory *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 result; // rax

  result = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)this + 2);
  if ( (int)result >= 0 )
    return CFSFolder::BindToObject(
             (CFSFolder *)(*((_QWORD *)this + 3) + 48LL),
             *((const struct _ITEMIDLIST_RELATIVE **)this + 2),
             a2,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             (void **)this + 4);
  return result;
}
