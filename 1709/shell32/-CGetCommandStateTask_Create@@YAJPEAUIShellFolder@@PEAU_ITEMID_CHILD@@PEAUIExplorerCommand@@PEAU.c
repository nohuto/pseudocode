/*
 * XREFs of ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x1802ED304
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800DD82C (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180063C04 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x1802EDB78 (-SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@P.c)
 */

__int64 __fastcall CGetCommandStateTask_Create(
        struct IShellFolder *a1,
        struct _ITEMID_CHILD *a2,
        struct IExplorerCommand *a3,
        struct IShellItemArray *a4,
        struct IUnknown *a5,
        const struct _GUID *a6,
        HWND a7,
        unsigned int a8,
        struct IFrameWorkItem **a9)
{
  int v12; // edi
  CFrameWorkItem *v13; // rax
  struct IShellFolder *v14; // rdx
  CFrameWorkItem *v15; // rbx

  v12 = -2147024882;
  *a9 = 0LL;
  v13 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x98);
  v15 = v13;
  if ( v13 )
  {
    memset_0(v13, 0, 0x98uLL);
    CFrameWorkItem::CFrameWorkItem(v15);
    *(_QWORD *)v15 = &CGetCommandStateTask::`vftable';
    *((_QWORD *)v15 + 11) = 0LL;
    *((_QWORD *)v15 + 12) = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v12 = CGetCommandStateTask::SetData(v15, v14, a2, a3, a4, a5, a6, a7, a8);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v15)(
              v15,
              &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
              a9);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v12;
}
