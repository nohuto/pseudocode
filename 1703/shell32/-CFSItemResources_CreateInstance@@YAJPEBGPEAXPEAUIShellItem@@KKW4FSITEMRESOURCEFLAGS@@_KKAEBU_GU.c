/*
 * XREFs of ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x1803C26A4
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1803C3190 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803C52D0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x1803C49C0 (-InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z.c)
 *     ?Release@CFSItemResources@@UEAAKXZ @ 0x1803C59C0 (-Release@CFSItemResources@@UEAAKXZ.c)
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

  v14 = -2147024882;
  *ppv = 0LL;
  v15 = (CFSItemResources *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&TLV::nothrow);
  v16 = v15;
  if ( v15 )
  {
    *((_DWORD *)v15 + 6) = 1;
    *(_QWORD *)v15 = &CFSItemResources::`vftable'{for `IShellItemResources'};
    *((_QWORD *)v15 + 1) = &CFSItemResources::`vftable'{for `ILocalizableItemParent'};
    *((_QWORD *)v15 + 2) = &CFSItemResources::`vftable'{for `IPrivateFileSystemResources'};
    *((_DWORD *)v15 + 7) = a4;
    *((_QWORD *)v15 + 4) = 0LL;
    *((_DWORD *)v15 + 10) = 0;
    *((_DWORD *)v15 + 24) = 0;
    *((_DWORD *)v15 + 25) = 0;
    *((_DWORD *)v15 + 26) = 0;
    *((_DWORD *)v15 + 27) = 0;
    *((_DWORD *)v15 + 11) = a5;
    *((_DWORD *)v15 + 12) = a5;
    *((_DWORD *)v15 + 13) = a6;
    *((_DWORD *)v15 + 14) = a8;
    *((_QWORD *)v15 + 8) = a7;
    *((_QWORD *)v15 + 14) = 0LL;
    *((_QWORD *)v15 + 15) = 0LL;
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
