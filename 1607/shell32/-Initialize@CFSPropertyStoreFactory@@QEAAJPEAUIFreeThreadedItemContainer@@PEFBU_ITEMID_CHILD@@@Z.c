/*
 * XREFs of ?Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z @ 0x18014E47C
 * Callers:
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D0F8 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::Initialize(
        CFSPropertyStoreFactory *this,
        struct IFreeThreadedItemContainer *a2,
        const struct _ITEMID_CHILD *a3)
{
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(struct IFreeThreadedItemContainer *))(*(_QWORD *)a2 + 8LL))(a2);
  return SHILCloneFirst(a3, (struct _ITEMID_CHILD **)this + 4);
}
