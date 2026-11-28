/*
 * XREFs of ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1803E739C
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1803E70F0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

LONG __fastcall CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(__int64 a1, const RECT *a2, int a3)
{
  RECT v3; // xmm0
  HMONITOR v6; // rdi
  LONG result; // eax
  RECT rcWork; // xmm0
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v3 = *a2;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 40) = a3;
  *(RECT *)(a1 + 8) = v3;
  mi.cbSize = 40;
  v6 = MonitorFromRect(a2, 0);
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  result = GetMonitorInfoW(v6, &mi);
  if ( result && ((a3 - 1) & 0xFFFFFFFD) == 0 )
  {
    result = *(_DWORD *)(a1 + 12);
    if ( mi.rcWork.top < result )
    {
      rcWork = mi.rcWork;
      *(_QWORD *)a1 = v6;
      *(RECT *)(a1 + 24) = rcWork;
    }
  }
  return result;
}
