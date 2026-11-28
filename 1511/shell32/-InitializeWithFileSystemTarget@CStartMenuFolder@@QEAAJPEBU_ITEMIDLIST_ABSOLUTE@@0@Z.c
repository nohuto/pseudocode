/*
 * XREFs of ?InitializeWithFileSystemTarget@CStartMenuFolder@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18059EAF0
 * Callers:
 *     ?CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059E128 (-CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A45F0 (-BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CStartMenuFolder::InitializeWithFileSystemTarget(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  __int64 result; // rax

  result = SHILClone(a2, this + 6);
  if ( (int)result >= 0 )
    return SHILClone(a3, this + 12);
  return result;
}
