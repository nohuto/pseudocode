/*
 * XREFs of ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ @ 0x18013DF0C
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x18000AF64 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 */

void __fastcall CMultitaskingViewFrame::_EnsureDesktopZOrder(HWND *this)
{
  TaskbarHelpers *v2; // rax
  HMONITOR v3; // rdx
  HWND TrayWindowForMonitor; // rax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)GetWindowBand(this[5], &v5) && v5 == 1 && (GetWindowLongW(this[5], -20) & 8) != 0 )
  {
    v2 = (TaskbarHelpers *)MonitorFromWindow(this[5], 2u);
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v2, v3);
    SetWindowPos(this[5], TrayWindowForMonitor, 0, 0, 0, 0, 0x13u);
  }
}
