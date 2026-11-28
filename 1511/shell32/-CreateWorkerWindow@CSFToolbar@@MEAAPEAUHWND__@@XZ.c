/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1805467D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HWND __fastcall CSFToolbar::CreateWorkerWindow(CSFToolbar *this)
{
  __int64 v2; // rax

  if ( !*((_QWORD *)this + 45) )
  {
    v2 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
    *((_QWORD *)this + 45) = SHCreateWorkerWindowW(HiddenWndProc, v2, 128LL, 0x80000000LL, 0LL, *((_QWORD *)this + 30));
  }
  return (HWND)*((_QWORD *)this + 45);
}
