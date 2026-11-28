/*
 * XREFs of ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x18048A14C
 * Callers:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216180 (-_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX.c)
 *     ?GetTransfer@CLibrariesFolderBase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180488F20 (-GetTransfer@CLibrariesFolderBase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CLibrariesTransfer@@UEAAKXZ @ 0x1804895A0 (-Release@CLibrariesTransfer@@UEAAKXZ.c)
 */

__int64 __fastcall CLibrariesTransfer::s_CreateInstance(struct ITransferSource *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rax
  void *v8; // rdi

  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *v7 = &CLibrariesTransfer::`vftable';
    v7[2] = a1;
    ((void (__fastcall *)(struct ITransferSource *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &`CLibrariesTransfer::QueryInterface'::`2'::qit, a2, a3);
    CLibrariesTransfer::Release((CLibrariesTransfer *)v8);
  }
  return v6;
}
