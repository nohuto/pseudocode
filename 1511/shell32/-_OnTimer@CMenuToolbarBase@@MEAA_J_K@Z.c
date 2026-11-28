/*
 * XREFs of ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x180552040
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18011F880 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnTimer@CMenuSFToolbar@@MEAA_J_K@Z @ 0x180557D90 (-_OnTimer@CMenuSFToolbar@@MEAA_J_K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180543500 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805442E8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180544340 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1805462C4 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18054FD38 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x180550310 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180550680 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x180551064 (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x180552DFC (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnTimer(CMenuToolbarBase *this, UINT_PTR uIDEvent)
{
  int v4; // eax
  int v5; // r14d
  CMenuBandState *v6; // rcx
  CMenuBandState *v7; // rcx
  __int64 v8; // rcx
  bool v9; // zf
  HWND v10; // rcx
  LPARAM v11; // rsi
  unsigned __int8 v12; // al
  unsigned int v13; // r14d
  CMenuBandState *v14; // rcx
  int v15; // edx
  const struct _GUID *v16; // r8
  unsigned int v17; // edx
  struct IUnknown **v18; // rcx
  int v19; // eax
  __int64 ButtonCmd; // rsi
  __int16 v21; // ax
  int v22; // ebx
  tagPOINT Point; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v26[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v27[264]; // [rsp+260h] [rbp+160h] BYREF

  if ( uIDEvent > 0x800B )
    return 1LL;
  switch ( (_DWORD)uIDEvent )
  {
    case 0x8001:
      v22 = *((_DWORD *)this + 14);
      KillTimer(*((HWND *)this + 2), 0x8001uLL);
      *((_DWORD *)this + 14) = -1;
      if ( v22 != -1 )
      {
        if ( v22 != *(_DWORD *)(*((_QWORD *)this + 5) + 144LL) )
          CMenuToolbarBase::PostPopup((CMenuBand **)this, v22, 0, 0);
        return 1LL;
      }
      goto LABEL_50;
    case 0x8002:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v19 = (*(__int64 (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 272LL))(this);
      ButtonCmd = (unsigned int)GetButtonCmd(*((HWND *)this + 2), v19);
      v21 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 120LL))(this, ButtonCmd);
      if ( (v21 & 8) != 0 )
      {
        if ( (*((_BYTE *)this + 120) & 2) == 0 )
          *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x800u;
        if ( (_DWORD)ButtonCmd != -1 )
          CMenuToolbarBase::PopupHelper(this, ButtonCmd, 0);
        return 1LL;
      }
      if ( (v21 & 0x1000) != 0 )
      {
        (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
          this,
          (unsigned int)ButtonCmd,
          4LL);
        return 1LL;
      }
      if ( (_DWORD)ButtonCmd == *((_DWORD *)this + 15) )
      {
        (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
        return 1LL;
      }
LABEL_50:
      v18 = (struct IUnknown **)*((_QWORD *)this + 5);
      v17 = 2;
      goto LABEL_51;
    case 0x8003:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      if ( (*((_DWORD *)this + 30) & 0x1000) == 0 )
        return 1LL;
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)this + 96LL))(
        this,
        *((unsigned int *)this + 15),
        25LL,
        0LL,
        0LL);
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
      *((_DWORD *)this + 30) |= 0x40u;
      v15 = 32774;
      goto LABEL_37;
    case 0x8005:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v17 = 1;
      v18 = (struct IUnknown **)*((_QWORD *)this + 5);
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        IUnknown_OnSelect(v18[1], 1u, v16);
        return 1LL;
      }
LABEL_51:
      CMenuBand::_SubMenuOnSelect((CMenuBand *)v18, v17);
      return 1LL;
    case 0x8007:
      v11 = 0LL;
      v12 = *((_BYTE *)this + 68) + 1;
      *((_BYTE *)this + 68) = v12;
      if ( v12 != 8 )
      {
        LOBYTE(v11) = v12 % 2 == 0;
        SendMessageW(*((HWND *)this + 2), 0x406u, *((int *)this + 15), v11);
        return 1LL;
      }
      *((_BYTE *)this + 68) = 0;
      KillTimer(*((HWND *)this + 2), uIDEvent);
      SendMessageW(*((HWND *)this + 2), 0x406u, *((int *)this + 15), 0LL);
      CMenuToolbarBase::_SetTimer(this, 32776);
      if ( (*((_DWORD *)this + 30) & 0x1000) == 0 )
        return 1LL;
      v13 = *((_DWORD *)this + 15);
      if ( v13 == -1 )
        return 1LL;
      if ( (*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)this + 96LL))(
             this,
             v13,
             47LL,
             v27,
             v26) )
      {
        return 1LL;
      }
      v14 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( !v14 )
        return 1LL;
      CMenuBandState::CenterOnButton(v14, *((HWND *)this + 2), 1, *((_DWORD *)this + 15), v27, v26);
      v15 = 32778;
LABEL_37:
      CMenuToolbarBase::_SetTimer(this, v15);
      return 1LL;
    case 0x8008:
      v9 = (*((_BYTE *)this + 120) & 0x20) == 0;
      v10 = (HWND)*((_QWORD *)this + 2);
      if ( v9 )
      {
        GetWindowRect(v10, &Rect);
        GetCursorPos(&Point);
        if ( PtInRect(&Rect, Point) )
        {
          CMenuToolbarBase::_FireEvent(this, 0);
          return 1LL;
        }
        v10 = (HWND)*((_QWORD *)this + 2);
      }
      KillTimer(v10, uIDEvent);
      break;
    case 0x8009:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v8 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
      if ( v8 )
        PostMessageW(*(HWND *)(v8 + 32), g_nMBDragCancel, 0LL, 0LL);
      break;
    case 0x800A:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v7 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v7 )
        CMenuBandState::HideTooltip(v7, 1);
      break;
    case 0x800B:
      KillTimer(*((HWND *)this + 2), uIDEvent);
      v4 = SendMessageW(*((HWND *)this + 2), 0x447u, 0LL, 0LL);
      if ( v4 >= 0
        || (GetCursorPos(&Point),
            ScreenToClient(*((HWND *)this + 2), &Point),
            v4 = SendMessageW(*((HWND *)this + 2), 0x445u, 0LL, (LPARAM)&Point),
            v4 >= 0) )
      {
        v5 = GetButtonCmd(*((HWND *)this + 2), v4);
        if ( v5 >= 0
          && !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)this + 280LL))(
                this,
                (unsigned int)v5,
                v26,
                260LL) )
        {
          v6 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
          if ( v6 )
            CMenuBandState::CenterOnButton(v6, *((HWND *)this + 2), 0, v5, 0LL, v26);
        }
      }
      break;
  }
  return 1LL;
}
