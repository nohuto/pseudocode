/*
 * XREFs of ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x180384F9C
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180217F70 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CResultsMenuWrap@@QEAA@PEAUIDataObject@@PEAUIContextMenu@@@Z @ 0x1803829DC (--0CResultsMenuWrap@@QEAA@PEAUIDataObject@@PEAUIContextMenu@@@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x1804F698C (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 */

__int64 __fastcall ResultsWrapIContextMenus(
        struct IDataObject *a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ContextMenuOnContextMenuArrayNoDuplicateVerbs; // esi
  CResultsMenuWrap *v8; // rax
  CResultsMenuWrap *v9; // rdi
  struct IContextMenu *v11; // [rsp+20h] [rbp-48h]
  struct IContextMenu *v12[2]; // [rsp+28h] [rbp-40h] BYREF

  v12[0] = a2;
  v12[1] = a3;
  *a5 = 0LL;
  ContextMenuOnContextMenuArrayNoDuplicateVerbs = Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v12);
  if ( ContextMenuOnContextMenuArrayNoDuplicateVerbs >= 0 )
  {
    v8 = (CResultsMenuWrap *)DirectUI::HAllocAndZero((DirectUI *)0x90);
    if ( v8 )
      v9 = CResultsMenuWrap::CResultsMenuWrap(v8, a1, (struct IUnknown *)v11);
    else
      v9 = 0LL;
    if ( v9 )
    {
      ContextMenuOnContextMenuArrayNoDuplicateVerbs = (**(__int64 (__fastcall ***)(CResultsMenuWrap *, const struct _GUID *, void **))v9)(
                                                        v9,
                                                        a4,
                                                        a5);
      (*(void (__fastcall **)(CResultsMenuWrap *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    else
    {
      ContextMenuOnContextMenuArrayNoDuplicateVerbs = -2147024882;
    }
    ((void (__fastcall *)())v11->lpVtbl->Release)();
  }
  return (unsigned int)ContextMenuOnContextMenuArrayNoDuplicateVerbs;
}
