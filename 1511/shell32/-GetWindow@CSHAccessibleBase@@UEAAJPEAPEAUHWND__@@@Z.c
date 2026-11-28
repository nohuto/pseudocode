/*
 * XREFs of ?GetWindow@CSHAccessibleBase@@UEAAJPEAPEAUHWND__@@@Z @ 0x180511DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CSHAccessibleBase::GetWindow(CSHAccessibleBase *this, HWND *a2)
{
  HWND v3; // rax

  v3 = (HWND)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 232LL))((char *)this - 8);
  *a2 = v3;
  return !IsWindow(v3);
}
