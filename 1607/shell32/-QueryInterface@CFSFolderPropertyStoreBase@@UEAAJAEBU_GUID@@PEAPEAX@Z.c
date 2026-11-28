/*
 * XREFs of ?QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A06F0
 * Callers:
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D6D4 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18014EA3C (-CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GET.c)
 *     ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF470 (-QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderPropertyStoreBase::QueryInterface(
        CFSFolderPropertyStoreBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805A9968, a2, a3);
}
