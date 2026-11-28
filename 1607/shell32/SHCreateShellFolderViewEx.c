/*
 * XREFs of SHCreateShellFolderViewEx @ 0x180309860
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x18008AE40 (SHCreateShellFolderView.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x18030927C (--0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z.c)
 */

HRESULT __stdcall SHCreateShellFolderViewEx(CSFV *pcsfv, IShellView **ppsv)
{
  bool v2; // zf
  CWrapOldCallback *v5; // rax
  IShellFolderViewCB *v6; // rbx
  HRESULT v7; // edi
  SFV_CREATE pcsfva; // [rsp+20h] [rbp-28h] BYREF

  v2 = pcsfv->pfnCallback == 0LL;
  pcsfva.pshf = pcsfv->pshf;
  pcsfva.psvOuter = pcsfv->psvOuter;
  pcsfva.cbSize = 32;
  if ( v2 || (v5 = (CWrapOldCallback *)DirectUI::HAllocAndZero((DirectUI *)0x78)) == 0LL )
  {
    v6 = 0LL;
    pcsfva.psfvcb = 0LL;
  }
  else
  {
    v6 = (IShellFolderViewCB *)CWrapOldCallback::CWrapOldCallback(v5, pcsfv);
    pcsfva.psfvcb = v6;
  }
  v7 = SHCreateShellFolderView(&pcsfva, ppsv);
  if ( v6 )
    ((void (__fastcall *)(IShellFolderViewCB *))v6->lpVtbl[2].MessageSFVCB)(v6);
  return v7;
}
