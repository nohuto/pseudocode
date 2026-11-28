/*
 * XREFs of ?CFileFolderIconManager_Create@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180439A60
 * Callers:
 *     ?s_GetCustomIconManager@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442430 (-s_GetCustomIconManager@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPE.c)
 * Callees:
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileFolderIconManager_Create(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v8; // esi
  char *v9; // rax
  char *v10; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char *)operator new((DirectUI *)0x218, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9 + 8, 0, 0x208uLL);
    *((_WORD *)v10 + 4) = 0;
    *(_QWORD *)v10 = &CFileFolderIconManager::`vftable';
    *((_DWORD *)v10 + 132) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = DisplayNameOfW((CControlPanelCategoryFolder *)a1, a2, 0x8000LL, (WCHAR *)v10 + 4, 0x104u);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v10)(v10, a3, a4);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
