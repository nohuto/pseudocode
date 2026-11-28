/*
 * XREFs of ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x180392484
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180392850 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z @ 0x180391E28 (-_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z.c)
 */

void __fastcall CPropertyControlBase::_OnTimer(CPropertyControlBase *this, HWND a2, __int64 a3)
{
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == 1 )
  {
    if ( (unsigned int)CPropertyControlBase::_NeedToTrackMouse(this, a2) )
    {
      EventTrack.cbSize = 24;
      EventTrack.dwHoverTime = 0;
      EventTrack.dwFlags = 2;
      EventTrack.hwndTrack = a2;
      *(&EventTrack.dwHoverTime + 1) = 0;
      *((_DWORD *)this + 58) = TrackMouseEvent(&EventTrack);
    }
    KillTimer(a2, *((_QWORD *)this + 34));
    *((_QWORD *)this + 34) = 0LL;
  }
}
