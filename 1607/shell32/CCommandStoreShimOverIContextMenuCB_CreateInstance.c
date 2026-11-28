/*
 * XREFs of CCommandStoreShimOverIContextMenuCB_CreateInstance @ 0x180351250
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x18034F564 (--0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ.c)
 */

__int64 __fastcall CCommandStoreShimOverIContextMenuCB_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CCommandStoreShimOverIContextMenuCB *v5; // rax
  CCommandStoreShimOverIContextMenuCB *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CCommandStoreShimOverIContextMenuCB *)operator new(
                                                (DirectUI *)0x78,
                                                (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v6 = CCommandStoreShimOverIContextMenuCB::CCommandStoreShimOverIContextMenuCB(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CCommandStoreShimOverIContextMenuCB *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CCommandStoreShimOverIContextMenuCB *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
