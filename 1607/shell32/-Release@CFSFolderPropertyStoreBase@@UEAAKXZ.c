/*
 * XREFs of ?Release@CFSFolderPropertyStoreBase@@UEAAKXZ @ 0x1801A06A0
 * Callers:
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D6D4 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18014EA3C (-CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GET.c)
 *     ?Release@CFSFolderPropertyStoreBase@@W7EAAKXZ @ 0x1801BF4D0 (-Release@CFSFolderPropertyStoreBase@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECFSFolderPropertyStore@@EEAAPEAXI@Z @ 0x18014E920 (--_ECFSFolderPropertyStore@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderPropertyStoreBase::Release(CFSFolderPropertyStoreBase *this)
{
  unsigned __int32 v1; // ebx
  PROPVARIANT *(__fastcall *v3)(PROPVARIANT *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(PROPVARIANT *(__fastcall **)(PROPVARIANT *, char))(*(_QWORD *)this + 64LL);
    if ( v3 == CFSFolderPropertyStore::`vector deleting destructor' )
      CFSFolderPropertyStore::`vector deleting destructor'((PROPVARIANT *)this, 1);
    else
      v3((PROPVARIANT *)this, 1);
  }
  return v1;
}
