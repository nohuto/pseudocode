/*
 * XREFs of CRecentDocsContextMenu_CreateInstance @ 0x1803D1110
 * Callers:
 *     SHELL32_CRecentDocsContextMenu_CreateInstance @ 0x18030C790 (SHELL32_CRecentDocsContextMenu_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecentDocsContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x38uLL);
    v7[3] = 0LL;
    v7[2] = &CObjectWithSite::`vftable';
    v7[5] = 0LL;
    v7[6] = 0LL;
    *v7 = &CRecentDocsContextMenu::`vftable'{for `IContextMenu3'};
    v7[1] = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
    v7[2] = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v7 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
