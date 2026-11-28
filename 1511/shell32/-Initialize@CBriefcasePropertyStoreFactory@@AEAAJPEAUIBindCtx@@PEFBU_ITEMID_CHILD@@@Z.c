/*
 * XREFs of ?Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F89C0
 * Callers:
 *     ?s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9C0C (-s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_.c)
 * Callees:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800968B0 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 */

__int64 __fastcall CBriefcasePropertyStoreFactory::Initialize(
        CBriefcasePropertyStoreFactory *this,
        struct IBindCtx *a2,
        const ITEMIDLIST *a3)
{
  __int64 result; // rax

  result = SHILCloneFirst(a3, (LPITEMIDLIST *)this + 2);
  if ( (int)result >= 0 )
    return CFSFolder::BindToObject(
             (CFSFolder *)(*((_QWORD *)this + 3) + 48LL),
             *((const struct _ITEMIDLIST_RELATIVE **)this + 2),
             a2,
             &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             (void **)this + 4);
  return result;
}
