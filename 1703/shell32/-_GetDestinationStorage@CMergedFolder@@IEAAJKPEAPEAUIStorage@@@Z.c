/*
 * XREFs of ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F5290
 * Callers:
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F5290 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802F6500 (-_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F4C20 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F5290 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetDestinationStorage(
        CMergedFolder *this,
        unsigned int a2,
        struct IStorage **a3,
        __int64 a4)
{
  struct IStorage *Ptr; // rdi
  int Namespace; // ebx
  struct _DPA *v7; // rcx
  CMergedFolder *v8; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  LPBC ppbc; // [rsp+50h] [rbp-B0h] BYREF
  struct IStorage *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+6Ch] [rbp-94h]
  WCHAR v18[264]; // [rsp+70h] [rbp-90h] BYREF

  Ptr = 0LL;
  *a3 = 0LL;
  Namespace = CMergedFolder::_FindNamespace(this, 256, 256, a4, (struct CMergedFldrNamespace **)&ppv);
  if ( Namespace >= 0 )
  {
    Ptr = ppv;
  }
  else
  {
    v7 = (struct _DPA *)*((_QWORD *)this + 12);
    if ( v7 )
      Ptr = (struct IStorage *)g_pfn_DPA_GetPtr(v7, 0LL);
    if ( Ptr )
      Namespace = 0;
    if ( Namespace < 0 )
      goto LABEL_16;
  }
  Namespace = SHBindToFolderIDListParentEx(
                0LL,
                (LPCITEMIDLIST)Ptr[3].lpVtbl,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&ppv,
                &ppidlLast);
  if ( Namespace < 0 )
    goto LABEL_16;
  LODWORD(ppbc) = 0x1000000;
  Namespace = ((__int64 (__fastcall *)(struct IStorage *, __int64, LPCITEMIDLIST *, LPBC *))ppv->lpVtbl->Commit)(
                ppv,
                1LL,
                &ppidlLast,
                &ppbc);
  ((void (__fastcall *)(struct IStorage *))ppv->lpVtbl->Release)(ppv);
  if ( Namespace < 0 )
    goto LABEL_16;
  ppbc = 0LL;
  Namespace = CreateBindCtx(0, &ppbc);
  if ( Namespace >= 0 )
  {
    v17 = 0;
    v16 = a2;
    ppidlLast = (LPCITEMIDLIST)16;
    Namespace = ((__int64 (__fastcall *)(LPBC, LPCITEMIDLIST *))ppbc->lpVtbl->SetBindOptions)(ppbc, &ppidlLast);
    if ( Namespace < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
  }
  if ( Namespace < 0
    || (Namespace = SHBindToObject(
                      0LL,
                      (LPCITEMIDLIST)Ptr[3].lpVtbl,
                      ppbc,
                      &GUID_0000000b_0000_0000_c000_000000000046,
                      (void **)a3),
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc),
        Namespace < 0) )
  {
LABEL_16:
    v8 = (CMergedFolder *)*((_QWORD *)this + 18);
    if ( v8 )
    {
      Namespace = CMergedFolder::_GetDestinationStorage(v8, a2, &ppv);
      if ( Namespace >= 0 )
      {
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 11));
        Namespace = DisplayNameOfW(*((CControlPanelCategoryFolder **)this + 18), ID, 1LL, v18, 0x104u);
        if ( Namespace >= 0 )
          Namespace = ((__int64 (__fastcall *)(struct IStorage *, WCHAR *, __int64))ppv->lpVtbl->CreateStorage)(
                        ppv,
                        v18,
                        2LL);
        ((void (__fastcall *)(struct IStorage *))ppv->lpVtbl->Release)(ppv);
      }
    }
  }
  return (unsigned int)Namespace;
}
