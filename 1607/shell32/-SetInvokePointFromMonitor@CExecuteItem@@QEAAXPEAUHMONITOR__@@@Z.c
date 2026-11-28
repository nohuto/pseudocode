/*
 * XREFs of ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x180563B5C
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18049E698 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CExecuteItem::SetInvokePointFromMonitor(CExecuteItem *this, HMONITOR a2)
{
  LONG left; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( GetMonitorInfoW(a2, &mi) )
  {
    left = mi.rcMonitor.left;
    *((_DWORD *)this + 1) |= 0x20000000u;
    *((_DWORD *)this + 24) = left;
    *((_DWORD *)this + 25) = mi.rcMonitor.top;
  }
}
