/*
 * XREFs of ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x1802BCA94
 * Callers:
 *     SHCreateShellFolderViewEx @ 0x1802BD1A0 (SHCreateShellFolderViewEx.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800BA0EC (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CWrapOldCallback *__fastcall CWrapOldCallback::CWrapOldCallback(CWrapOldCallback *this, struct _CSFV *a2)
{
  IShellFolder *pshf; // rdi

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2->pidl, a2->lEvents);
  *(_QWORD *)this = &CWrapOldCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CWrapOldCallback::`vftable'{for `CObjectWithSite'};
  pshf = a2->pshf;
  *((_QWORD *)this + 12) = pshf;
  ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->AddRef)(pshf);
  *((_QWORD *)this + 11) = a2->psvOuter;
  *((_DWORD *)this + 26) = a2->fvm;
  *((_QWORD *)this + 10) = a2->pfnCallback;
  return this;
}
