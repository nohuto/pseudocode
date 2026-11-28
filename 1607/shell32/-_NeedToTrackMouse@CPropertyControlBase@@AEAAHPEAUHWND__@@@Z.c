/*
 * XREFs of ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z @ 0x180420A9C
 * Callers:
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x1804206F8 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x180421134 (-_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::_NeedToTrackMouse(CPropertyControlBase *this, HWND a2)
{
  unsigned int v4; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetWindowRect(a2, &Rect);
  v4 = 0;
  if ( !*((_DWORD *)this + 70)
    && !*((_DWORD *)this + 58)
    && IsWindowVisible(a2)
    && Rect.right != Rect.left
    && Rect.bottom != Rect.top
    && (*((_DWORD *)this + 51) & 6) == 2
    && !*((_QWORD *)this + 15) )
  {
    return GetCapture() == 0LL;
  }
  return v4;
}
