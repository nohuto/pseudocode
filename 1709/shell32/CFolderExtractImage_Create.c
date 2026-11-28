/*
 * XREFs of CFolderExtractImage_Create @ 0x1803FDD6C
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18017C920 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800324D0 (SHCreateItemWithParent.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800CAFF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CFolderThumbnail@@QEAA@XZ @ 0x1803FB678 (--0CFolderThumbnail@@QEAA@XZ.c)
 *     ?Initialize@CFolderThumbnail@@UEAAJPEAUIShellItem@@K@Z @ 0x1803FC1D0 (-Initialize@CFolderThumbnail@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC4C0 (-QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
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
