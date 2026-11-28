/*
 * XREFs of ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046A8F0
 * Callers:
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18032BCC0 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18032BDC0 (-v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A1A20 (-v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x180136AC4 (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 *     ??1CPrintClientStruct@@QEAA@XZ @ 0x180136B08 (--1CPrintClientStruct@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18046872C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180469478 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x18046970C (-_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x180469958 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180469E84 (-_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x180469F34 (-_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z @ 0x180469FB8 (-_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z.c)
 *     ?_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z @ 0x18046A014 (-_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x18046A09C (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x18046A2B8 (-_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseSettingChange@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x18046A32C (-_OnBaseSettingChange@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x18046A388 (-_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z.c)
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x18046A438 (-_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x18046A4AC (-_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18046A54C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

LONG_PTR __fastcall CPropertyControlBase::v_BaseWindowProc(
        CPropertyControlBase *this,
        HWND hWnd,
        __int64 Msg,
        HWND a4,
        struct tagNMHDR *lParam)
{
  UINT v7; // r14d
  int v9; // r12d
  __int64 v10; // rbx
  __int64 v12; // rax
  HBRUSH SysColorBrush; // rax
  int v14[4]; // [rsp+30h] [rbp-71h] BYREF
  PAINTSTRUCT hdc; // [rsp+40h] [rbp-61h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-11h] BYREF

  v14[0] = 0;
  v7 = Msg;
  v9 = 0;
  v10 = 0LL;
  if ( (unsigned int)Msg > 0x31 )
  {
    if ( (unsigned int)Msg > 0x200 )
    {
      if ( (_DWORD)Msg == 513 )
      {
        CPropertyControlBase::_OnBaseLButtonDown(this, hWnd);
        return 0LL;
      }
      if ( (_DWORD)Msg != 675 )
      {
        if ( (_DWORD)Msg != 792 )
        {
          if ( (_DWORD)Msg == 794 )
            CPropertyControlBase::_OnBaseThemeChanged(this, hWnd);
          return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
        }
        goto LABEL_49;
      }
      *((_DWORD *)this + 58) = 0;
      if ( *((_DWORD *)this + 53) || *((_QWORD *)this + 15) )
        return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
      CPropertyControlBase::_SetDesiredState(this, 0, 2);
    }
    else
    {
      switch ( (_DWORD)Msg )
      {
        case 0x200:
          CPropertyControlBase::_OnBaseMouseMove(this, hWnd);
          return 0LL;
        case 0x3D:
          if ( !*((_QWORD *)this + 15) && (_DWORD)lParam == -4 )
            return LresultFromObject(&IID_IAccessible, (WPARAM)a4, (LPUNKNOWN)this + 2);
          return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
        case 0x47:
          CPropertyControlBase::_EnsureCheckMouseTrackingTimer(this, hWnd);
          return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
      }
      if ( (_DWORD)Msg != 78 )
      {
        if ( (_DWORD)Msg == 256 )
          return CPropertyControlBase::_OnBaseKeyDown(this, hWnd, 0x100u, (WPARAM)a4, (LPARAM)lParam);
        if ( (_DWORD)Msg == 275 )
          CPropertyControlBase::_OnTimer(this, hWnd, (__int64)a4);
        return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
      }
      v12 = CPropertyControlBase::_OnBaseNotify(this, hWnd, Msg, lParam, v14);
      v9 = v14[0];
      v10 = v12;
    }
LABEL_59:
    if ( v9 )
      return v10;
    return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
  }
  if ( (_DWORD)Msg == 49 )
    return (LONG_PTR)CPropertyControlBase::GetFont(this, (HFONT)hWnd);
  if ( (unsigned int)Msg > 0xF )
  {
    switch ( (_DWORD)Msg )
    {
      case 0x14:
        return 1LL;
      case 0x18:
        if ( (_DWORD)a4 )
          *((_DWORD *)this + 36) |= 1u;
        else
          *((_DWORD *)this + 36) &= ~1u;
        return 0LL;
      case 0x1A:
        CPropertyControlBase::_OnBaseSettingChange(this, hWnd, (char)a4);
        return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
    }
    if ( (_DWORD)Msg != 32 )
    {
      if ( (_DWORD)Msg == 48 )
        (*(void (__fastcall **)(char *, HWND))(*((_QWORD *)this + 8) + 48LL))((char *)this + 64, a4);
      return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
    }
    if ( a4 == hWnd )
      v9 = (*(__int64 (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 168LL))(this);
    v10 = 1LL;
    goto LABEL_59;
  }
  switch ( (_DWORD)Msg )
  {
    case 0xF:
LABEL_49:
      GetClientRect(hWnd, &Rect);
      CPrintClientStruct::CPrintClientStruct(&hdc, hWnd, (HDC)a4);
      if ( DrawThemeParentBackground(hWnd, hdc.hdc, &hdc.rcPaint) )
      {
        SysColorBrush = GetSysColorBrush(5);
        FillRect(hdc.hdc, &Rect, SysColorBrush);
      }
      if ( (*((_BYTE *)this + 144) & 4) == 0 )
      {
        CPropertyControlBase::_DrawBorderAndAdjustRect(this, hdc.hdc, &Rect, *((_DWORD *)this + 51));
        if ( !*((_QWORD *)this + 15) )
          CPropertyControlBase::_BaseDrawContent(this, hdc.hdc, &Rect, *((_DWORD *)this + 51), 0);
      }
      CPrintClientStruct::~CPrintClientStruct(&hdc);
      return 1LL;
    case 1:
      SetWindowTheme(hWnd, *((LPCWSTR *)this + 22), *((LPCWSTR *)this + 23));
      return 0LL;
    case 2:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *((_QWORD *)this + 14) = 0LL;
      return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
    case 5:
      CPropertyControlBase::_OnBaseSize(this, hWnd, (int)a4);
      return 0LL;
    case 7:
      CPropertyControlBase::_OnBaseSetFocus(this, hWnd, a4);
      return 0LL;
  }
  if ( (_DWORD)Msg != 8 )
    return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
  CPropertyControlBase::_OnBaseKillFocus(this, hWnd, a4);
  return 0LL;
}
