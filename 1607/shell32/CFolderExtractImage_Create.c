/*
 * XREFs of CFolderExtractImage_Create @ 0x180488548
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180256380 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?s_GetExtractLogo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442600 (-s_GetExtractLogo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 *     ?s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442700 (-s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IP.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800C6AC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CFolderThumbnail@@QEAA@XZ @ 0x180485CC0 (--0CFolderThumbnail@@QEAA@XZ.c)
 *     ?Initialize@CFolderThumbnail@@UEAAJPEAUIShellItem@@K@Z @ 0x1804868F0 (-Initialize@CFolderThumbnail@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180486BD0 (-QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderExtractImage_Create(IShellFolder *psfParent, LPCITEMIDLIST pidl, IID *riid, void **ppv)
{
  int Interface; // ebx
  CFolderThumbnail *v9; // rax
  struct IUnknown **v10; // rdi
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  Interface = -2144927486;
  if ( (unsigned int)SHGetCurColorRes(psfParent, pidl) > 0x10 )
  {
    Interface = -2147024882;
    v9 = (CFolderThumbnail *)operator new((DirectUI *)0x4B0, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v9 ? (struct IUnknown **)CFolderThumbnail::CFolderThumbnail(v9) : 0LL;
    if ( v10 )
    {
      Interface = SHCreateItemWithParent(
                    0LL,
                    psfParent,
                    pidl,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (void **)&ppvItem);
      if ( Interface >= 0 )
      {
        Interface = CFolderThumbnail::Initialize(v10 + 11, (struct IUnknown *)ppvItem);
        if ( Interface >= 0 )
          Interface = CFolderThumbnail::QueryInterface((CFolderThumbnail *)v10, riid, ppv);
        ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
      }
      CRunnableTask::Release((CRunnableTask *)v10);
    }
  }
  return (unsigned int)Interface;
}
