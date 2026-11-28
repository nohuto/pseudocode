/*
 * XREFs of ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x180386B90
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18013AE64 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18011C3E8 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x180387450 (-SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@P.c)
 */

__int64 __fastcall CGetCommandStateTask_Create(
        struct IShellFolder *a1,
        struct _ITEMID_CHILD *a2,
        struct IExplorerCommand *a3,
        struct IShellItemArray *a4,
        struct IUnknown *punk,
        const struct _GUID *a6,
        HWND a7,
        unsigned int a8,
        struct IFrameWorkItem **a9)
{
  int v12; // esi
  CFrameWorkItem *v13; // rax
  struct IShellFolder *v14; // rdx
  CFrameWorkItem *v15; // rdi

  v12 = -2147024882;
  *a9 = 0LL;
  v13 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x98);
  v15 = v13;
  if ( v13 )
  {
    CFrameWorkItem::CFrameWorkItem(v13);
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
    v12 = CGetCommandStateTask::SetData(v15, v14, a2, a3, a4, punk, a6, a7, a8);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v15)(
              v15,
              &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
              a9);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v12;
}
