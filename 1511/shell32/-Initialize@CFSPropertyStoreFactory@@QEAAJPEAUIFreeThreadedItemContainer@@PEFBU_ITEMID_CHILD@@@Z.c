/*
 * XREFs of ?Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z @ 0x18021EA0C
 * Callers:
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006CC28 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@.c)
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006CCD4 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::Initialize(
        CFSPropertyStoreFactory *this,
        struct IFreeThreadedItemContainer *a2,
        const ITEMIDLIST *a3)
{
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(struct IFreeThreadedItemContainer *))(*(_QWORD *)a2 + 8LL))(a2);
  return SHILCloneFirst(a3, (LPITEMIDLIST *)this + 4);
}
