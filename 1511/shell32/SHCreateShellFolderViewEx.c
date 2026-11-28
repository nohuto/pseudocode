/*
 * XREFs of SHCreateShellFolderViewEx @ 0x1802BD1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x1802BCA94 (--0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z.c)
 */

HRESULT __stdcall SHCreateShellFolderViewEx(CSFV *pcsfv, IShellView **ppsv)
{
  bool v2; // zf
  IShellFolder *pshf; // rax
  CWrapOldCallback *v6; // rax
  IShellFolderViewCB *v7; // rdi
  HRESULT v8; // esi
  SFV_CREATE pcsfva; // [rsp+20h] [rbp-28h] BYREF

  v2 = pcsfv->pfnCallback == 0LL;
  pshf = pcsfv->pshf;
  pcsfva.cbSize = 32;
  pcsfva.pshf = pshf;
  pcsfva.psvOuter = pcsfv->psvOuter;
  if ( v2 || (v6 = (CWrapOldCallback *)DirectUI::HAllocAndZero((DirectUI *)0x78)) == 0LL )
  {
    v7 = 0LL;
    pcsfva.psfvcb = 0LL;
  }
  else
  {
    v7 = (IShellFolderViewCB *)CWrapOldCallback::CWrapOldCallback(v6, pcsfv);
    pcsfva.psfvcb = v7;
  }
  v8 = SHCreateShellFolderView(&pcsfva, ppsv);
  if ( v7 )
    ((void (__fastcall *)(IShellFolderViewCB *))v7->lpVtbl[2].MessageSFVCB)(v7);
  return v8;
}
