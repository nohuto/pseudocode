/*
 * XREFs of ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x18039489C
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x180392A10 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180393C98 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x180393FC0 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180394150 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803943FC (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x180394510 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?UIActivateIO@CRatingsControl@@UEAAJHPEAUtagMSG@@@Z @ 0x1803936C0 (-UIActivateIO@CRatingsControl@@UEAAJHPEAUtagMSG@@@Z.c)
 */

void __fastcall CRatingsControl::_SetDesiredState(CRatingsControl *this, int a2, int a3)
{
  int v4; // r9d
  bool v5; // zf
  __int64 v6; // rsi
  HWND v7; // rcx
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3 & a2 | *((_DWORD *)this + 70) & ~a3;
  v5 = *((_DWORD *)this + 72) == 0;
  *((_DWORD *)this + 70) = v4;
  SecuritySet = v4;
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 11);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, BOOL *))(*(_QWORD *)v6 + 64LL))(
        *((_QWORD *)this + 11),
        *((unsigned int *)this + 71),
        &SecuritySet);
      v4 = SecuritySet;
    }
  }
  if ( ((unsigned __int8)v4 & (unsigned __int8)~*((_BYTE *)this + 284) & 8) != 0 )
  {
    CRatingsControl::UIActivateIO((HWND *)this + 8, 1, 0LL);
    v4 = SecuritySet;
  }
  if ( v4 != *((_DWORD *)this + 71) )
  {
    v7 = (HWND)*((_QWORD *)this + 20);
    if ( v7 )
    {
      InvalidateRect(v7, 0LL, 1);
      v4 = SecuritySet;
    }
  }
  *((_DWORD *)this + 71) = v4;
}
