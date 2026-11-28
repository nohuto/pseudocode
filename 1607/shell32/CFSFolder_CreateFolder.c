/*
 * XREFs of CFSFolder_CreateFolder @ 0x180185174
 * Callers:
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802735B8 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180274D34 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180354B74 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1801020B0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801022A0 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFSFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18019A530 (--0CFSFolder@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18019BD70 (-InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder_CreateFolder(
        __int64 a1,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4,
        struct _GUID *a5,
        void **a6)
{
  CFSFolder *v9; // rax
  CFSFolder *v10; // rdi
  CFSFolder *v11; // rcx
  int (*v12)(CFSFolder *__hidden, struct IBindCtx *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _PERSIST_FOLDER_TARGET_INFO *); // rax
  int v13; // eax
  unsigned int v14; // ebx
  CAggregatedUnknown::CUnkInner *v15; // rcx
  __int64 (__fastcall *v16)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  void (*v18)(void); // rax

  *a6 = 0LL;
  v9 = (CFSFolder *)operator new(0x3A0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
    v10 = CFSFolder::CFSFolder(v9, 0LL);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = (CFSFolder *)((char *)v10 + 72);
    v12 = *(int (**)(CFSFolder *__hidden, struct IBindCtx *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _PERSIST_FOLDER_TARGET_INFO *))(*((_QWORD *)v10 + 9) + 48LL);
    if ( v12 == CFSFolder::InitializeEx )
      v13 = CFSFolder::InitializeEx(v11, a2, a3, a4);
    else
      v13 = ((__int64 (__fastcall *)(CFSFolder *, struct IBindCtx *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _PERSIST_FOLDER_TARGET_INFO *))v12)(
              v11,
              a2,
              a3,
              a4);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v15 = (CFSFolder *)((char *)v10 + 8);
      v16 = (__int64 (__fastcall *)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))**((_QWORD **)v10 + 1);
      if ( v16 == CAggregatedUnknown::CUnkInner::QueryInterface )
        Interface = CAggregatedUnknown::CUnkInner::QueryInterface(v15, a5, a6);
      else
        Interface = v16(v15, a5, a6);
      v14 = Interface;
    }
    v18 = *(void (**)(void))(*((_QWORD *)v10 + 1) + 16LL);
    if ( (char *)v18 == (char *)CAggregatedUnknown::CUnkInner::Release )
      CAggregatedUnknown::CUnkInner::Release((CFSFolder *)((char *)v10 + 8));
    else
      v18();
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v14;
}
