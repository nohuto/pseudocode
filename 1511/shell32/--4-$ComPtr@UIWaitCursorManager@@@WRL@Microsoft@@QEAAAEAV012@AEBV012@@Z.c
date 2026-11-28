/*
 * XREFs of ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800CB60C
 * Callers:
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800CB4C4 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB5B4 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CWaitCursorManager **__fastcall Microsoft::WRL::ComPtr<IWaitCursorManager>::operator=(
        CWaitCursorManager **a1,
        CWaitCursorManager **a2)
{
  CWaitCursorManager *v2; // rdi
  CWaitCursorManager *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(CWaitCursorManager *))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&v5);
  }
  return a1;
}
