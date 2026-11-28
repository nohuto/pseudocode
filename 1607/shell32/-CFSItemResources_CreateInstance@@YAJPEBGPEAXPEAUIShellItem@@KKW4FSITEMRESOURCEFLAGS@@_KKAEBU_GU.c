/*
 * XREFs of ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180193B88
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18017B720 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180455AF0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CFSItemResources@@UEAAKXZ @ 0x180193CC0 (-Release@CFSItemResources@@UEAAKXZ.c)
 *     ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x180193CF8 (-InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFSItemResources_CreateInstance(
        const unsigned __int16 *a1,
        void *a2,
        struct IShellItem *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        IID *riid,
        void **ppv)
{
  HRESULT v14; // edi
  CFSItemResources *v15; // rax
  CFSItemResources *v16; // rbx

  *ppv = 0LL;
  v14 = -2147024882;
  v15 = (CFSItemResources *)operator new(0x280uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v16 = v15;
  if ( v15 )
  {
    *((_DWORD *)v15 + 6) = 1;
    *(_QWORD *)v15 = &CFSItemResources::`vftable'{for `IShellItemResources'};
    *((_QWORD *)v15 + 1) = &CFSItemResources::`vftable'{for `ILocalizableItemParent'};
    *((_QWORD *)v15 + 2) = &CFSItemResources::`vftable'{for `IPrivateFileSystemResources'};
    *((_DWORD *)v15 + 7) = a4;
    *((_QWORD *)v15 + 4) = 0LL;
    *((_DWORD *)v15 + 11) = a5;
    *((_DWORD *)v15 + 12) = a5;
    *((_DWORD *)v15 + 13) = a6;
    *((_DWORD *)v15 + 14) = a8;
    *((_QWORD *)v15 + 8) = a7;
    *((_DWORD *)v15 + 10) = 0;
    *((_QWORD *)v15 + 12) = 0LL;
    *((_QWORD *)v15 + 13) = 0LL;
    *((_QWORD *)v15 + 79) = 0LL;
    *((_WORD *)v15 + 56) = 0;
  }
  else
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    v14 = CFSItemResources::InitializeResources(v16, a1, a2, a3);
    if ( v14 >= 0 )
      v14 = QISearch(v16, &`CFSItemResources::QueryInterface'::`2'::qit, riid, ppv);
    CFSItemResources::Release(v16);
  }
  return (unsigned int)v14;
}
