/*
 * XREFs of ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x180483990
 * Callers:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180483168 (-_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x180482620 (-Release@CLibraryTransferHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CLibraryTransferHelper::s_CreateInstance(
        struct ITransferHelper *a1,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  v6 = -2147024882;
  v7 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *v7 = &CLibraryTransferHelper::`vftable';
    v7[2] = a1;
    (*(void (__fastcall **)(struct ITransferHelper *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &`CLibraryTransferHelper::QueryInterface'::`2'::qit, a2, a3);
    CLibraryTransferHelper::Release((CLibraryTransferHelper *)v8);
  }
  return v6;
}
