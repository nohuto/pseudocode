/*
 * XREFs of ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D3B4
 * Callers:
 *     ?_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18006CF64 (-_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpr.c)
 *     ?_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18021E6A0 (-_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tag.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CFSFolderPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@@Z @ 0x18021D3F8 (-Initialize@CFSFolderPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPR.c)
 */

__int64 __fastcall CFSFolderPropertyStore_CreateInstance(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  int v10; // esi
  _DWORD *v11; // rax
  _DWORD *v12; // rdi

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    v11[4] = 1;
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
    v10 = CFSFolderPropertyStore::Initialize(v12, a1, a2, a3, a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v12)(
              v12,
              &GUID_00000000_0000_0000_c000_000000000046,
              a6);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
