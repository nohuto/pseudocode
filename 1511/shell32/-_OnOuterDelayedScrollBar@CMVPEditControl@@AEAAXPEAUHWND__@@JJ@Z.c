/*
 * XREFs of ?_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z @ 0x18039DE30
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039E3C4 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18039C740 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 */

void __fastcall CMVPEditControl::_OnOuterDelayedScrollBar(CMVPEditControl *this, HWND a2, __int64 a3, int a4)
{
  HWND v5; // rcx
  LPARAM v6; // r9
  BOOL v7; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_BYTE *)this + 705) & 2) != 0 )
  {
    if ( a4 != *((_DWORD *)this + 169) - *((_DWORD *)this + 167) )
      goto LABEL_10;
    GetWindowRect(*((HWND *)this + 44), &Rect);
    v7 = Rect.bottom - Rect.top < *((_DWORD *)this + 169) - *((_DWORD *)this + 167) && (*((_BYTE *)this + 705) & 2) != 0;
    v5 = (HWND)*((_QWORD *)this + 44);
    v6 = v7;
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 44);
    v6 = 0LL;
  }
  SendMessageW(v5, 0x460u, 1uLL, v6);
LABEL_10:
  if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
    SendMessageW(*((HWND *)this + 44), 0xB7u, 0LL, 0LL);
}
