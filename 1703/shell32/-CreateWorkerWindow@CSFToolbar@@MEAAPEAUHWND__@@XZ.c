/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180498FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
