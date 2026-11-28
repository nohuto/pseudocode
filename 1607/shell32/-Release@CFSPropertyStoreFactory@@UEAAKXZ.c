/*
 * XREFs of ?Release@CFSPropertyStoreFactory@@UEAAKXZ @ 0x18014E870
 * Callers:
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D0F8 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PE.c)
 *     ?Release@CFSPropertyStoreFactory@@W7EAAKXZ @ 0x1801BF4E0 (-Release@CFSPropertyStoreFactory@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::Release(CFSPropertyStoreFactory *this)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFSPropertyStoreFactory::`vftable'{for `IDelayedPropertyStoreFactory'};
    *((_QWORD *)this + 1) = &CFSPropertyStoreFactory::`vftable'{for `IFreeThreadedItemContainer'};
    CoTaskMemFree(*((LPVOID *)this + 4));
    v4 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
