/*
 * XREFs of ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18014EA3C
 * Callers:
 *     ?_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014DEE4 (-_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpr.c)
 *     ?_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180259E5C (-_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tag.c)
 * Callees:
 *     ?Initialize@CFSFolderPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@@Z @ 0x18014E9B8 (-Initialize@CFSFolderPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPR.c)
 *     ?Release@CFSFolderPropertyStoreBase@@UEAAKXZ @ 0x1801A06A0 (-Release@CFSFolderPropertyStoreBase@@UEAAKXZ.c)
 *     ?QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A06F0 (-QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderPropertyStore_CreateInstance(
        void (__fastcall ***a1)(_QWORD, GUID *, __int64),
        int a2,
        int a3,
        const ITEMIDLIST *a4,
        __int64 a5,
        void **a6)
{
  int v10; // edi
  CFSFolderPropertyStoreBase *v11; // rax
  CFSFolderPropertyStoreBase *v12; // rbx
  __int64 (__fastcall *v13)(CFSFolderPropertyStoreBase *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  unsigned int (__fastcall *v15)(CFSFolderPropertyStoreBase *__hidden); // rax

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (CFSFolderPropertyStoreBase *)operator new(0x48uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 4) = 1;
    *(_QWORD *)v11 = &CFSFolderPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)v11 + 1) = &CFSFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    *((_QWORD *)v11 + 5) = 0LL;
    *((_WORD *)v11 + 24) = 0;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = CFSFolderPropertyStore::Initialize((__int64)v12, a1, a2, a3, a4);
    if ( v10 >= 0 )
    {
      v13 = **(__int64 (__fastcall ***)(CFSFolderPropertyStoreBase *__hidden, const struct _GUID *, void **))v12;
      if ( v13 == CFSFolderPropertyStoreBase::QueryInterface )
        Interface = CFSFolderPropertyStoreBase::QueryInterface(v12, &GUID_00000000_0000_0000_c000_000000000046, a6);
      else
        Interface = v13(v12, &GUID_00000000_0000_0000_c000_000000000046, a6);
      v10 = Interface;
    }
    v15 = *(unsigned int (__fastcall **)(CFSFolderPropertyStoreBase *__hidden))(*(_QWORD *)v12 + 16LL);
    if ( v15 == CFSFolderPropertyStoreBase::Release )
      CFSFolderPropertyStoreBase::Release(v12);
    else
      v15(v12);
  }
  return (unsigned int)v10;
}
