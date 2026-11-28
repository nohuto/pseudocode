/*
 * XREFs of ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803943FC
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180393C98 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetStarsFromPoint@CRatingsControl@@AEAAHHH@Z @ 0x180393F74 (-_GetStarsFromPoint@CRatingsControl@@AEAAHHH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x18039489C (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x180394A18 (-_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x180394A5C (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

void __fastcall CRatingsControl::_OnLButtonUp(CRatingsControl *this, HWND hWnd, LONG a3, LONG a4)
{
  bool v7; // zf
  unsigned int StarsFromPoint; // eax
  int v9; // ecx
  __int64 v10; // rdi
  POINT pt; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  GetClientRect(hWnd, &Rect);
  v7 = *((_DWORD *)this + 66) == 0;
  pt.x = a3;
  pt.y = a4;
  if ( !v7 )
  {
    ReleaseCapture();
    if ( PtInRect(&Rect, pt) )
    {
      if ( (*((_BYTE *)this + 232) & 2) == 0 )
      {
        if ( (*((_BYTE *)this + 284) & 6) != 0 )
        {
          StarsFromPoint = CRatingsControl::_GetStarsFromPoint(this, a3);
          v9 = 5;
          if ( StarsFromPoint <= 5 )
            v9 = StarsFromPoint;
          pt.x = dword_18068C0B0[v9];
          CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&pt);
          if ( !(unsigned int)CRatingsControl::_SetStars(this, (const struct RatingValue *)&pt) )
          {
            *((_DWORD *)this + 63) = *((_DWORD *)this + 62);
            v10 = *((_QWORD *)this + 11);
            if ( v10 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
          }
        }
        else
        {
          CRatingsControl::_SetDesiredState(this, 6, 6);
        }
      }
    }
  }
}
