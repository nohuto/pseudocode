/*
 * XREFs of ?get_accFocus@CSHAccessibleHWNDBase@@UEAAJPEAUtagVARIANT@@@Z @ 0x180512460
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::get_accFocus(CSHAccessibleHWNDBase *this, struct tagVARIANT *a2)
{
  unsigned int v4; // ebp
  HWND Focus; // r14
  HWND v6; // rbx

  VariantInit(a2);
  v4 = 1;
  Focus = GetFocus();
  v6 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
  if ( IsWindow(v6) && (Focus == v6 || IsChild(v6, Focus)) )
  {
    a2->lVal = 0;
    a2->vt = 3;
    return 0;
  }
  return v4;
}
