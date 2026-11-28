/*
 * XREFs of ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802E0F48
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802E0C70 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const tagRECT *prc,
        IHM_DISPLAY_MODE eIhmMode)
{
  tagRECT v3; // xmm0
  HMONITOR__ *v6; // rdi
  tagRECT rcWork; // xmm0
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v3 = *prc;
  this->_hmon = 0LL;
  this->_eIhmMode = eIhmMode;
  this->_rc = v3;
  mi.cbSize = 40;
  v6 = MonitorFromRect(prc, 0);
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( GetMonitorInfoW(v6, &mi) && ((eIhmMode - 1) & 0xFFFFFFFD) == 0 && mi.rcWork.top < this->_rc.top )
  {
    rcWork = mi.rcWork;
    this->_hmon = v6;
    this->_rcWork = rcWork;
  }
}
