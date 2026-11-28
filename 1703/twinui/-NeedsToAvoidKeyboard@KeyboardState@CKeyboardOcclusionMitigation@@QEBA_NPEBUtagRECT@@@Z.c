/*
 * XREFs of ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1802E0D14
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

bool __fastcall CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const tagRECT *prc)
{
  bool v4; // bl
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( MonitorFromRect(prc, 0) == this->_hmon && IntersectRect(&rc, prc, &this->_rc) )
  {
    if ( prc->left <= this->_rcWork.left && prc->right >= this->_rcWork.right && prc->top <= this->_rcWork.top )
      v4 = prc->bottom >= this->_rcWork.bottom;
    return !v4;
  }
  return v4;
}
