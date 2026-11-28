/*
 * XREFs of ?_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180259E5C
 * Callers:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_s_GetFallBackStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x1804A4EB0 (-_s_GetFallBackStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AE.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18014EA3C (-CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GET.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetFallBackStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        int a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  __int64 v7; // rcx
  unsigned int Instance; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &FilePropertyStoreFactory_GetFallbackStore_Start);
  Instance = CFSFolderPropertyStore_CreateInstance(
               *((void (__fastcall ****)(_QWORD, GUID *, __int64))this + 3),
               0,
               a3,
               *((const ITEMIDLIST **)this + 4),
               v10,
               (void **)a5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(v7, &FilePropertyStoreFactory_GetFallbackStore_Stop);
  return Instance;
}
