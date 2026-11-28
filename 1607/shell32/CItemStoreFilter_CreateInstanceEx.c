/*
 * XREFs of CItemStoreFilter_CreateInstanceEx @ 0x180074C38
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800B9A78 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     IItemFilter_ResolveFilters @ 0x180443A6C (IItemFilter_ResolveFilters.c)
 * Callees:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x180074D30 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x18007507C (-Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z.c)
 *     ?QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800750E0 (-QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CItemStoreFilter_CreateInstanceEx(
        struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IObjectCollection *a2,
        struct _GUID *a3,
        void **a4)
{
  int Interface; // edi
  CItemStoreFilter *v9; // rax
  CItemStoreFilter *v10; // rbx

  *a4 = 0LL;
  Interface = -2147024882;
  v9 = (CItemStoreFilter *)operator new(0x78uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 3) = 0LL;
    *(_QWORD *)v9 = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
    *((_QWORD *)v9 + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
    *((_DWORD *)v9 + 4) = 1;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_DWORD *)v9 + 18) = 0;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 11) = 0LL;
    *((_QWORD *)v9 + 12) = 0LL;
    *((_DWORD *)v9 + 26) = 0;
    *((_QWORD *)v9 + 14) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    Interface = CItemStoreFilter::Initialize(v10, a1, a2);
    if ( Interface >= 0 )
      Interface = CItemStoreFilter::QueryInterface(v10, a3, a4);
    CItemStoreFilter::Release(v10);
  }
  return (unsigned int)Interface;
}
