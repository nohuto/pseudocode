/*
 * XREFs of ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x18007B910
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x18007B6C0 (SHMapIDListToSystemImageListIndexAsync2.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002EB28 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGetIconTask_CreateInstance(
        IUnknown *a1,
        const struct _ITEMID_CHILD *a2,
        char a3,
        struct IRunnableTaskVtbl *a4,
        struct IRunnableTaskVtbl *a5,
        struct IRunnableTaskVtbl *a6,
        unsigned int a7,
        struct IRunnableTask **a8)
{
  int v12; // edi
  struct IRunnableTask *v13; // rax
  struct IRunnableTask *v14; // rbx

  v12 = -2147024882;
  *a8 = 0LL;
  v13 = (struct IRunnableTask *)operator new(0x78uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v14 = v13;
  if ( v13 )
  {
    v13[5].lpVtbl = (struct IRunnableTaskVtbl *)1;
    LODWORD(v13[6].lpVtbl) = 0;
    v13[7].lpVtbl = 0LL;
    LODWORD(v13[8].lpVtbl) = 0;
    v13->lpVtbl = (struct IRunnableTaskVtbl *)&CGetIconTask::`vftable'{for `IRunnableTask'};
    v13[1].lpVtbl = (struct IRunnableTaskVtbl *)&CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
    v13[2].lpVtbl = (struct IRunnableTaskVtbl *)&CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    v13[3].lpVtbl = (struct IRunnableTaskVtbl *)&CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
    v13[4].lpVtbl = (struct IRunnableTaskVtbl *)&CFrameTask::`vftable'{for `ITestRunnableTask'};
    v13[9].lpVtbl = 0LL;
    LOWORD(v13[10].lpVtbl) = 0;
    v13[11].lpVtbl = 0LL;
    v13[12].lpVtbl = 0LL;
    v13[13].lpVtbl = 0LL;
    LODWORD(v13[14].lpVtbl) = 0;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = SHFullIDListFromFolderAndRelativeItem(a1, a2, (struct _ITEMIDLIST_ABSOLUTE **)&v14[9]);
    if ( v12 < 0 )
    {
      ((void (__fastcall *)(struct IRunnableTask *))v14->lpVtbl->Release)(v14);
    }
    else
    {
      v14[12].lpVtbl = a5;
      v14[13].lpVtbl = a6;
      LODWORD(v14[14].lpVtbl) = a7;
      LOBYTE(v14[10].lpVtbl) = a3;
      BYTE1(v14[10].lpVtbl) = 1;
      v14[11].lpVtbl = a4;
      *a8 = v14;
    }
  }
  return (unsigned int)v12;
}
